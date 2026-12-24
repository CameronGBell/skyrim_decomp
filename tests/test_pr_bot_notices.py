"""A held head's author is told once per head, and the bot notices when that comment is missing or out of date."""
import contextlib
import io
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest import mock

from test_pr_bot import HEAD, LEGACY_LOGIN, MAINTAINERS, PR
from test_pr_bot_self_review import MODEL, ReviewBot, review
import pr_bot
import self_review

SHORT = HEAD[:8]


class IgnoredReviewTests(unittest.TestCase):
    AUTHORS = frozenset({'alice', LEGACY_LOGIN})

    def test_an_app_an_outsider_and_a_malformed_comment_each_get_a_reason(self):
        app = dict(review(), performed_via_github_app={'slug': 'x'})
        outsider = review(login='stranger')
        malformed = dict(review(), body=review()['body'].replace('Verdict: ready', 'Verdict: fine'))
        for row, word in ((app, 'GitHub App'), (outsider, 'neither the PR author'), (malformed, 'format')):
            with self.subTest(word=word):
                reasons = self_review.ignored([row], HEAD, self.AUTHORS)
                self.assertEqual(len(reasons), 1)
                self.assertIn(word, reasons[0])

    def test_a_counted_review_another_head_and_unrelated_comments_give_none(self):
        rows = [review(), review('b' * 40, login='stranger'), dict(user=dict(login='alice', type='User'), body='hi')]
        self.assertEqual(self_review.ignored(rows, HEAD, self.AUTHORS), [])

    def test_the_same_reason_is_listed_once(self):
        row = dict(review(), performed_via_github_app={'slug': 'x'})
        self.assertEqual(len(self_review.ignored([row, row], HEAD, self.AUTHORS)), 1)


class HoldTextTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)

    def test_a_review_posted_through_an_app_is_explained_in_the_hold_comment(self):
        bot = ReviewBot(self.work, [dict(review(), performed_via_github_app={'slug': 'x'})])
        self.assertEqual(bot.process(PR)['self_review'], 'missing')
        self.assertIn('not counted: it was posted through a GitHub App', bot.comments[0]['body'])
        self.assertNotIn(MODEL, bot.comments[0]['body'])

    def test_the_comment_is_recorded_only_after_it_was_written(self):
        bot = ReviewBot(self.work, [])
        state = pr_bot.State(bot.work / 'state', PR['number'], HEAD)
        self.assertIsNone(state.get('self_review_said'))
        bot.process(PR)
        state = pr_bot.State(bot.work / 'state', PR['number'], HEAD)
        self.assertEqual(state.get('self_review_said'), pr_bot.self_review_hold_text(PR['number'], 'missing'))

        broken = ReviewBot(self.work / 'broken', [])

        def fail(number, body, create=True):
            raise pr_bot.GhFailure('gh failed')
        broken.say = fail
        with self.assertRaises(pr_bot.GhFailure):
            broken.process(PR)
        state = pr_bot.State(broken.work / 'state', PR['number'], HEAD)
        self.assertIsNone(state.get('self_review_said'))
        self.assertIsNone(state.get('summary'))
        self.assertFalse(pr_bot.awaiting_self_review(state))


class Slots:
    def __init__(self, bot):
        self.bot = bot

    def get(self):
        return self.bot

    def put(self, slot):
        pass


class Gh:
    def succeeded(self):
        pass

    def failed(self, exc=None):
        return 60


class RecheckTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.work = Path(tmp.name)
        self.bot = ReviewBot(self.work, [])
        self.bot.pr_claims = None
        self.bot.gh_json_original = self.bot.gh_json
        patch = mock.patch.object(pr_bot, 'current', lambda slot, pr: pr)
        patch.start()
        self.addCleanup(patch.stop)

    def recheck(self):
        """Run one recheck; return the number of sticky writes it made."""
        say, said = self.bot.say, []

        def recording(*args, **kwargs):
            said.append(args)
            return say(*args, **kwargs)
        with mock.patch.object(self.bot, 'say', recording), mock.patch.object(pr_bot, 'work_one') as work:
            pr_bot.recheck_self_review(Slots(self.bot), Gh(), PR)
        work.assert_not_called()  # the recheck lane never compiles
        return len(said)

    def state(self):
        return pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)

    def test_an_unchanged_hold_that_was_said_costs_nothing(self):
        self.bot.process(PR)
        self.assertEqual(self.recheck(), 0)

    def test_a_hold_whose_comment_was_never_confirmed_is_sent_again(self):
        self.bot.process(PR)
        self.state().drop('self_review_said')
        self.assertEqual(self.recheck(), 1)
        self.assertEqual(self.recheck(), 0)

    def test_a_state_saved_before_the_comment_was_recorded_is_sent_once_more(self):
        self.state().set('summary', dict(pr=7, head=HEAD, blocked='self-review', self_review='missing', merge=False,
                                         verdicts={}))
        self.assertEqual(self.recheck(), 1)
        self.assertEqual(self.recheck(), 0)

    def test_a_new_notice_is_said_and_a_ready_review_clears_the_hold(self):
        self.bot.process(PR)
        self.bot.rows.append(dict(review(), performed_via_github_app={'slug': 'x'}))
        self.assertEqual(self.recheck(), 1)
        self.bot.rows[:] = [review()]
        self.assertEqual(self.recheck(), 0)
        self.assertFalse(pr_bot.awaiting_self_review(self.state()))


class NoticeRepairTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = ReviewBot(Path(tmp.name), [])
        self.state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)

    def settle(self, blocked, **extra):
        self.state.set('summary', dict(pr=7, head=HEAD, blocked=blocked, merge=False, verdicts={}))
        for key, value in extra.items():
            self.state.set(key, value)

    def sticky(self, head=HEAD):
        self.bot.comments.append({'id': 5, 'login': LEGACY_LOGIN,
                                  'body': pr_bot.sticky_body(head, 'text')})

    def test_a_self_review_hold_without_its_comment_forgets_that_it_was_said(self):
        self.settle('self-review', self_review_said='x')
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertIsNone(self.state.get('self_review_said'))

    def test_a_comment_for_an_older_head_does_not_count(self):
        self.settle('self-review', self_review_said='x')
        self.sticky('c' * 40)
        self.assertTrue(self.bot.notice_repair(PR, self.state))

    def test_a_present_comment_changes_nothing_and_is_read_once_per_run(self):
        self.settle('self-review', self_review_said='x')
        self.sticky()
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.assertEqual(self.state.get('self_review_said'), 'x')
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_a_conflict_without_its_comment_is_handled_again(self):
        self.settle('conflict', done=True, commented=True, conflict_logic=pr_bot.CONFLICT_LOGIC)
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        for key in ('done', 'commented', 'summary'):
            self.assertIsNone(self.state.get(key))
        self.assertFalse(pr_bot.settled(self.state))

    def test_a_conflict_settled_under_older_logic_is_handled_again_even_with_its_comment(self):
        self.settle('conflict', done=True, commented=True)
        self.sticky()
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertFalse(pr_bot.settled(self.state))

    def test_a_conflict_under_current_logic_with_its_comment_stays_settled(self):
        self.settle('conflict', done=True, commented=True, conflict_logic=pr_bot.CONFLICT_LOGIC)
        self.sticky()
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.assertTrue(pr_bot.settled(self.state))

    def test_other_holds_and_dry_runs_are_not_read(self):
        self.settle('leak')
        self.assertIsNone(self.bot.notice_repair(PR, self.state))
        self.settle('conflict')
        self.bot.dry_run = True
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_a_failed_read_is_retried_not_remembered(self):
        self.settle('self-review', self_review_said='x')
        calls = []

        def failing(number):
            calls.append(number)
            raise pr_bot.GhFailure('gh failed')
        self.bot.bot_comments = failing
        with self.assertRaises(pr_bot.GhFailure):
            self.bot.notice_repair(PR, self.state)
        self.assertEqual(self.bot.notice_audited, set())
        self.assertEqual(self.state.get('self_review_said'), 'x')


class ReturnedHeadTests(unittest.TestCase):
    """The author pushes another head, the bot writes about that one, and the author goes back to the earlier head."""
    OTHER = 'd' * 40
    LISTED = dict(PR, isDraft=False, baseRefName='main', mergeable='MERGEABLE', updatedAt='2026-12-20T00:00:00Z')

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = ReviewBot(Path(tmp.name), [])
        self.state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)
        self.live_head = HEAD
        real = self.bot.gh_json
        self.bot.gh_json = lambda *a, **kw: ({'headRefOid': self.live_head, 'state': 'OPEN'}
                                             if a[:2] == ('pr', 'view') else real(*a, **kw))

    def finish(self, text='review finding: rename Foo'):
        decision = dict(blocked=None, merge=False, verdicts={'16': 'fail:review'})
        self.state.set('summary', dict(pr=7, head=HEAD, blocked=None, merge=False, verdicts={'0x10': 'fail:review'}))
        meta = pr_bot.decision_meta(HEAD, decision, self.bot.code_sha)
        self.bot.post_final_comment(self.state, 7, pr_bot.sticky_body(HEAD, text, meta=meta), True)
        self.state.set('done', True)
        self.state.set('done_code', self.bot.code_sha)

    def reject(self, text='wrong header'):
        self.bot.tell_rejection(PR, text, reason='header')
        self.state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)  # it saved through its own
        self.state.set('rejected', dict(reason='header', code=self.bot.code_sha))

    def push_other(self):
        """The bot takes the other head: its claim note replaces the status of this one."""
        self.live_head = self.OTHER
        self.bot.forget_other_heads([dict(PR, headRefOid=self.OTHER)])
        self.bot.note_claim_activity(7)
        self.assertNotIn(SHORT, self.live().split('earlier version')[0])

    def go_back(self):
        self.live_head = HEAD
        self.bot.forget_other_heads([PR])

    def live(self):
        return self.bot.bot_comments(7)[-1]['body']

    def returned(self, text):
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.assertIsNone(self.bot.notice_repair(PR, self.state))  # read once
        before = self.live()
        self.push_other()
        self.go_back()
        saved = dict(self.state.data)
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertEqual(pr_bot.visible_sticky(self.live()), pr_bot.visible_sticky(before))
        self.assertIn(text, before)
        self.assertEqual(pr_bot.parse_bot_state(self.live()), pr_bot.parse_bot_state(before))
        self.assertEqual(self.state.data, saved)  # still settled: no second review or compare
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_a_rejected_head_gets_its_status_back_and_runs_nothing(self):
        self.reject()
        self.returned('wrong header')

    def test_a_finished_head_gets_its_status_back_and_runs_nothing(self):
        self.finish()
        self.returned('review finding: rename Foo')

    def test_the_author_gets_a_new_24_hours(self):
        self.reject()
        # The clock that ran before the other push is long over.
        self.state.set('waiting', dict(since=0.0, text='wrong header', meta={}, seen=0.0, notice_clock=True))
        self.push_other()
        self.go_back()
        self.bot.notice_repair(PR, self.state)
        self.assertIsNone(self.state.get('waiting'))
        now = 10 * pr_bot.FIX_DEADLINE

        def sweep(at):
            return pr_bot.close_overdue_prs(self.bot, [self.LISTED], self.bot.work / 'state', set(), None, None, now=at)
        self.assertEqual(sweep(now), [])
        state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)
        self.assertEqual(state.get('waiting')['since'], now)
        self.assertEqual(sweep(now + 60), [])

    def test_a_bot_error_is_said_again(self):
        with contextlib.redirect_stderr(io.StringIO()):
            for _ in range(pr_bot.BREAKER_THRESHOLD):
                self.bot.count_error(PR, self.state, RuntimeError('x'))
        self.returned(pr_bot.BOT_ERROR_COMMENT)

    def test_a_head_blocked_before_its_text_was_saved_is_left_alone(self):
        self.state.set('blocked', 'bot-error')
        self.state.set('bot_error', dict(signature='x', count=3, code=self.bot.code_sha))
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_another_bots_comment_about_the_other_head_counts_too(self):
        self.finish()
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.bot.maintainers = MAINTAINERS
        self.bot.forget_other_heads([dict(PR, headRefOid=self.OTHER)])
        peer = next(m for m in MAINTAINERS if m != self.bot.login)
        self.bot.comments[:] = [dict(id=9, login=peer, body=pr_bot.sticky_body(self.OTHER, 'its status'))]
        self.go_back()
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertIn('review finding: rename Foo', self.live())

    def test_nothing_is_written_when_the_listing_was_old(self):
        self.reject()
        self.push_other()
        note = self.live()
        self.state.set('waiting', dict(since=1.0))
        self.bot.forget_other_heads([PR])  # the listing still names this head; GitHub has the other one
        self.assertFalse(self.bot.notice_repair(PR, self.state))
        self.assertEqual(self.live(), note)
        self.assertEqual(self.state.get('waiting'), dict(since=1.0))

    def test_nothing_is_written_when_github_does_not_say_which_head_is_live(self):
        self.reject()
        self.push_other()
        note = self.live()
        self.bot.forget_other_heads([PR])
        self.bot.gh_json = mock.Mock(side_effect=pr_bot.GhFailure('HTTP 502', 'server'))
        with self.assertRaises(pr_bot.GhFailure):
            self.bot.notice_repair(PR, self.state)
        self.assertEqual(self.live(), note)

    def test_a_bot_side_failure_that_a_deploy_will_run_again_is_not_said_again(self):
        self.finish('a host failed')
        self.state.set('summary', dict(pr=7, head=HEAD, blocked=None, merge=False, verdicts={'0x10': 'fail:host2'}))
        self.push_other()
        self.go_back()
        note = self.live()
        with mock.patch.object(self.bot, 'code_is_newer', return_value=True):
            self.assertIsNone(self.bot.notice_repair(PR, self.state))
        self.assertEqual(self.live(), note)
        self.assertTrue(self.bot.notice_repair(PR, self.state))  # the same revision will not run it again

    def test_a_returned_conflict_gets_a_new_24_hours_too(self):
        for key, value in dict(summary=dict(pr=7, head=HEAD, blocked='conflict', merge=False, verdicts={}), done=True,
                               commented=True, conflict_logic=pr_bot.CONFLICT_LOGIC,
                               waiting=dict(since=0.0)).items():
            self.state.set(key, value)
        self.bot.say(7, pr_bot.sticky_body(self.OTHER, 'text'))
        self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertIsNone(self.state.get('waiting'))

    def test_a_retry_forgets_the_saved_text(self):
        self.assertLessEqual({'told', 'blocked_told'}, set(pr_bot.RETRY_DROPS))

    def test_a_hold_already_read_this_run_is_read_again_after_another_head(self):
        self.bot.process(PR)
        state = pr_bot.State(self.bot.work / 'state', PR['number'], HEAD)
        self.assertFalse(self.bot.notice_repair(PR, state))
        self.push_other()
        self.go_back()
        self.assertTrue(self.bot.notice_repair(PR, state))
        self.assertIsNone(state.get('self_review_said'))

    def test_a_merged_head_and_one_still_in_work_are_not_read(self):
        self.bot.bot_comments = mock.Mock(side_effect=AssertionError('read'))
        self.assertIsNone(self.bot.notice_repair(PR, self.state))
        self.state.set('told', 'x')
        self.assertIsNone(self.bot.notice_repair(PR, self.state))
        for key in ('done', 'commented', 'merged'):
            self.state.set(key, True)
        self.assertIsNone(self.bot.notice_repair(PR, self.state))

    def test_a_restore_that_fails_waits_and_is_tried_again(self):
        self.reject()
        self.push_other()
        self.go_back()
        note = self.live()
        for exc in (pr_bot.pr_claims.ClaimError('taken'), pr_bot.GhFailure('HTTP 422', 'client'), pr_bot.Stop('x'),
                    pr_bot.GhFailure('HTTP 502', 'server')):
            transient = pr_bot.is_transient_gh_failure(exc)
            with self.subTest(exc=exc), mock.patch.object(self.bot, 'claim_pr', side_effect=exc) as claim, \
                    contextlib.redirect_stderr(io.StringIO()):
                self.bot.notice_retry.clear()
                with self.assertRaises(pr_bot.GhFailure) if transient else contextlib.nullcontext():
                    self.assertFalse(self.bot.notice_repair(PR, self.state))
                self.assertIsNone(self.bot.notice_repair(PR, self.state))  # not on the next tick, and no read
                self.assertEqual(claim.call_count, 1)
        self.assertEqual(self.live(), note)
        later = pr_bot.time.time() + pr_bot.NOTICE_RETRY + 1
        with mock.patch.object(pr_bot.time, 'time', return_value=later):
            self.assertTrue(self.bot.notice_repair(PR, self.state))
        self.assertIn('wrong header', self.live())
        self.assertEqual(self.bot.notice_retry, {})


class ConflictTextTests(unittest.TestCase):
    def test_files_are_named_up_to_the_limit(self):
        self.assertEqual(pr_bot.conflict_text([]), pr_bot.CONFLICT_COMMENT)
        self.assertEqual(pr_bot.conflict_text(['reconstruction/a/B.cpp']),
                         pr_bot.CONFLICT_COMMENT + '\n\nConflicting files: `reconstruction/a/B.cpp`.')
        many = [f'reconstruction/a/F{i}.cpp' for i in range(pr_bot.CONFLICT_SHOWN + 3)]
        text = pr_bot.conflict_text(many)
        self.assertIn(f'`{many[pr_bot.CONFLICT_SHOWN - 1]}` and 3 more.', text)
        self.assertNotIn(many[pr_bot.CONFLICT_SHOWN], text)


if __name__ == '__main__':
    unittest.main()
