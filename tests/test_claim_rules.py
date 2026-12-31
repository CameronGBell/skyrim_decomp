"""The claim rules from claims.RULES_FROM: nothing renews a claim, one account's own claims limit the next one,
and a PR holds only what it contains. Before that date claims behave as before. Synthetic metadata, no network."""
import contextlib
from datetime import datetime, timedelta, timezone
import io
import json
from pathlib import Path
import subprocess
import sys
import unittest
import unittest.mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claims
import contrib
import pr_bot
import test_claim_first
import test_contrib

NOW = datetime(2026, 1, 10, tzinfo=timezone.utc)
LONG_AGO = datetime(2000, 1, 1, tzinfo=timezone.utc)
FAR_OFF = datetime(2100, 1, 1, tzinfo=timezone.utc)


def rules_from(when):
    return unittest.mock.patch.object(claims, 'RULES_FROM', when)


def setUpModule():
    unittest.addModuleCleanup(mock.stop)
    mock.start()


mock = rules_from(LONG_AGO)


def at(hours):
    """The time `hours` before NOW, as GitHub writes it."""
    return (NOW - timedelta(hours=hours)).isoformat()


def raw(number, rvas=(0x1000,), opened=1, closed=None, login='alice'):
    body = '```text\nskyrim-claim-v1 synthetic\n' + '\n'.join(f'0x{r:x}' for r in rvas) + '\n```'
    return dict(number=number, title='claim: synthetic batch', body=body, comments=1, user={'login': login},
                assignees=[], created_at=at(opened), updated_at=at(0),
                state='open' if closed is None else 'closed', closed_at=None if closed is None else at(closed))


def blocked(history, rvas=(0x1000,), author='alice', **kw):
    kw.setdefault('at', NOW)
    return [n for n, _closed, _overlap in claims.own_claim_conflicts(
        [(r, r + 1) for r in rvas], [claims.history_item(r) for r in history], author, **kw)]


class NothingRenews(unittest.TestCase):
    def test_comments_edits_and_renewal_markers_leave_the_clock_at_creation(self):
        payload = json.dumps({'entries': [['0x1000', '0x1001']], 'previous_activity': at(-100)})
        events = [dict(event='commented', created_at=at(0), actor={'login': 'alice'}, body=body)
                  for body in ('Still active.', f'<!-- skyrim-claim-renewal-v1 {payload} -->')]
        issue = raw(1, opened=25)
        issue['updated_at'] = claims.activity(lambda _: events, 'x/y', issue)
        self.assertEqual(claims.live_entries(claims.parse_issue(issue), NOW), [])

    def test_a_claim_is_live_for_24_hours_from_creation(self):
        item = claims.parse_issue(raw(1, opened=23))
        self.assertTrue(claims.live_entries(item, NOW))
        self.assertFalse(claims.live_entries(item, NOW + timedelta(hours=1)))


class OwnClaims(unittest.TestCase):
    def test_cooldown_runs_24_hours_from_closing_and_is_per_author(self):
        self.assertEqual(blocked([raw(1, opened=30, closed=2)]), [1])
        self.assertEqual(blocked([raw(1, opened=60, closed=25)]), [])
        self.assertEqual(blocked([raw(1, opened=30, closed=2)], author='bob'), [])
        self.assertEqual(blocked([raw(1, opened=30, closed=2)], rvas=(0x2000,)), [])

    def test_an_open_claim_blocks_a_second_one_on_its_functions(self):
        self.assertEqual(blocked([raw(1, opened=23)]), [1])

    def test_releasing_the_first_claim_does_not_free_a_duplicate_of_it(self):
        history = [raw(1, opened=23, closed=0), raw(2, opened=0.5)]
        self.assertEqual(blocked(history, at=NOW - timedelta(hours=0.5), number=2), [1])

    def test_a_trimmed_or_hand_removed_function_stays_in_the_cooldown(self):
        cut = claims.history_item(raw(1, rvas=(0x1000,), opened=30, closed=2))
        first = raw(1, rvas=(0x1000, 0x2000))['body']
        claims.add_revisions(lambda query: revisions({1: [cut['body'], first]}), 'x/y', [cut])
        self.assertTrue(claims.own_claim_conflicts([(0x2000, 0x2001)], [cut], 'alice', at=NOW))
        self.assertEqual(claims.own_claim_conflicts([(0x3000, 0x3001)], [cut], 'alice', at=NOW), [])

    def test_a_hand_edit_that_adds_functions_does_not_drop_the_claims_own_cooldown(self):
        history = [raw(1, rvas=(0x2000,), opened=40, closed=30), raw(2, rvas=(0x1000,), opened=20, closed=2)]
        items = [claims.history_item(r) for r in history]
        edited = raw(2, rvas=(0x1000, 0x2000))['body']
        items[1] = claims.history_item(dict(history[1], body=edited))
        claims.add_revisions(lambda query: revisions({1: [], 2: [edited, history[1]['body']]}), 'x/y', items)
        self.assertEqual([n for n, *_ in claims.own_claim_conflicts(
            [(0x1000, 0x1001)], items, 'alice', at=NOW)], [2])

    def test_a_deleted_revision_blocks_until_the_cooldown_is_over(self):
        item = claims.history_item(raw(1, opened=30, closed=2))
        claims.add_revisions(lambda query: revisions({1: [item['body'], None]}), 'x/y', [item])
        self.assertTrue(claims.own_claim_conflicts([(0x9000, 0x9001)], [item], 'alice', at=NOW))

    def test_an_old_title_counts(self):
        issue = raw(1, opened=30, closed=2)
        issue['body'] = 'no block'
        item = claims.history_item(issue)
        data = revisions({1: []})
        data['repository']['i1']['timelineItems']['nodes'] = [{'previousTitle': 'claim: synthetic 0x2000'}]
        claims.add_revisions(lambda query: data, 'x/y', [item])
        self.assertTrue(claims.own_claim_conflicts([(0x2000, 0x2001)], [item], 'alice', at=NOW))

    def test_one_quick_withdrawal_is_free_and_a_second_is_not(self):
        first = raw(1, opened=2, closed=1.9)
        self.assertEqual(blocked([first]), [])
        self.assertEqual(blocked([first, raw(2, opened=1.8, closed=1.7)]), [2])

    def test_a_claim_the_sweep_refused_starts_no_cooldown(self):
        refused = dict(raw(1, opened=3, closed=2), labels=[{'name': claims.REFUSED_LABEL}])
        self.assertEqual(blocked([refused]), [])

    def test_claims_closed_before_the_rules_start_no_cooldown(self):
        with rules_from(NOW - timedelta(hours=1)):
            self.assertEqual(blocked([raw(1, opened=30, closed=2)]), [])
            self.assertEqual(blocked([raw(1, opened=30, closed=0.5)]), [1])

    def test_a_withdrawn_or_refused_claim_starts_no_cooldown(self):
        self.assertEqual(blocked([raw(1, opened=2, closed=1.9)]), [])
        # Claim 2 was opened in claim 1's cooldown and closed by the hourly sweep: only claim 1 counts, and
        # its cooldown is over.
        self.assertEqual(blocked([raw(1, opened=50, closed=26), raw(2, opened=25, closed=24)]), [])


def revisions(by_number):
    """GraphQL data for `add_revisions`: {number: bodies, newest first, None for a deleted revision}."""
    return {'repository': {f'i{n}': {'timelineItems': {'nodes': []}, 'userContentEdits': {
        'pageInfo': {'hasNextPage': False, 'endCursor': None},
        'nodes': [{'diff': body, 'deletedAt': None if body is not None else at(1)} for body in bodies]}}
        for n, bodies in by_number.items()}}


class BeforeTheDate(unittest.TestCase):
    def test_activity_still_renews_and_a_recent_draft_still_holds(self):
        with rules_from(FAR_OFF):
            issue = claims.parse_issue(raw(1, opened=60))  # updated_at is NOW
            self.assertTrue(claims.live_entries(issue, NOW))
            draft = dict(pull_request=True, draft=True, updated_at=at(1), entries=[(1, 2)])
            self.assertTrue(claims.live(draft, NOW))
            self.assertIn('lapses after 24 hours without activity', claims.claim_rules(NOW))
            self.assertIn(claims.RULES_DATE, claims.claim_rules(NOW))

    def test_from_the_date_the_same_claim_has_lapsed_and_a_draft_holds_nothing(self):
        issue = claims.parse_issue(raw(1, opened=60))
        self.assertEqual(claims.live_entries(issue, NOW), [])
        draft = dict(pull_request=True, draft=True, updated_at=at(0), entries=[(1, 2)])
        self.assertFalse(claims.live(draft, NOW))
        self.assertTrue(claims.live(dict(draft, draft=False), NOW))

    def test_the_date_is_saturday_noon_in_new_york(self):
        with unittest.mock.patch.object(claims, 'RULES_FROM', claims.RULES_FROM):
            mock.stop()
            try:
                self.assertEqual(claims.RULES_FROM, datetime(2027, 1, 2, 17, tzinfo=timezone.utc))
                self.assertEqual(claims.RULES_FROM.weekday(), 5)
            finally:
                mock.start()


class ClaimGate(unittest.TestCase):
    BLOCK = '```text\nskyrim-claim-v1 synthetic\n0x1000\n```'

    def judge(self, body, issue=None, rvas=(0x1000,)):
        issue = issue or raw(5, rvas=rvas, opened=2)
        return claims.prior_claim_problems(list(rvas), 'synthetic', 'alice', body, {5: issue}, opened_at=at(0))

    def test_the_block_is_required_and_covers_the_functions(self):
        self.assertEqual(self.judge('Claim: #5\n' + self.BLOCK), [])
        self.assertIn('no `skyrim-claim-v1` block', self.judge('Claim: #5')[0])
        self.assertIn('does not list 0x2000', self.judge('Claim: #5\n' + self.BLOCK, rvas=(0x1000, 0x2000))[0])
        with rules_from(FAR_OFF):
            self.assertEqual(self.judge('Claim: #5'), [])

    def test_the_block_lists_nothing_outside_the_pr(self):
        body = '```text\nskyrim-claim-v1 synthetic\n0x1000\n0x2000-0x3000\n```'
        self.assertEqual(claims.block_problems(self.BLOCK, {0x1000}), [])
        self.assertIn('0x2000-0x3000', claims.block_problems(body, {0x1000})[0])
        self.assertIn('0x1000', claims.block_problems(self.BLOCK, set())[0])
        self.assertEqual(claims.block_problems(body, None), [])

    def test_the_bot_holds_a_block_wider_than_the_pr(self):
        gate = test_claim_first.BotGateTests()
        build = gate.build()
        body = f'Claim: #5\n\n```text\nskyrim-claim-v1 {build}\n0x1000\n0x2000\n```\n'
        claim = {5: test_claim_first.issue(5, rvas=(0x1000, 0x2000), build=build)}
        number = claims.CLAIM_FIRST_FROM_PR
        found = gate.gate(number, body, claim, functions=[0x1000])
        self.assertIn('does not contain: 0x2000', found[0])
        self.assertIn('no new claim or PR', pr_bot.claim_first_hold_text(found))
        self.assertEqual(gate.gate(number, body, claim, functions=[0x1000, 0x2000]), [])

    def test_a_refused_claim_does_not_count(self):
        refused = dict(raw(5, opened=2), labels=[{'name': claims.REFUSED_LABEL}])
        self.assertIn('refused', self.judge('Claim: #5\n' + self.BLOCK, refused)[0])


class OwnPullRequest(test_contrib.Base):
    """`submit` and `claim` through the command line."""

    def test_claim_refuses_a_function_of_a_just_closed_claim(self):
        closed = dict(raw(7, rvas=(test_contrib.MAPPED,)), state='closed')
        now = datetime.now(timezone.utc)
        closed.update(created_at=(now - timedelta(hours=30)).isoformat(),
                      closed_at=(now - timedelta(hours=2)).isoformat(), user={'login': 'me'})

        class Gh(test_contrib.FakeGitHub):
            def api(self, path):
                if '/issues?' in path:
                    return [closed] if 'state=closed' in path else []
                return super().api(path)

            def graphql(self, query):
                return revisions({7: []})

        gh = Gh()
        out = io.StringIO()
        with contextlib.redirect_stdout(out):
            code = contrib.main(['--json', 'claim', '--model', 'synthetic-agent', f'0x{test_contrib.MAPPED:x}'],
                                ctx=self.ctx(github=gh))
        self.assertEqual((code, gh.created), (contrib.CLAIMED, []), out.getvalue())
        self.assertIn('cooldown', out.getvalue())
        self.assertIn(f'0x{test_contrib.MAPPED:x}', json.loads(out.getvalue())['error'])


class SubmitAfterTheClaimClosed(unittest.TestCase):
    def test_the_open_pull_request_keeps_its_claim(self):
        now = datetime.now(timezone.utc)
        opened = (now - timedelta(hours=40)).isoformat()
        claim = dict(raw(7, rvas=(0x1000,)), state='closed', user={'login': 'me'}, created_at=opened,
                     closed_at=(now - timedelta(hours=16)).isoformat())
        pr = dict(number=3, state='open', title='t', created_at=(now - timedelta(hours=30)).isoformat(),
                  body='Claim: #7\n\n```text\nskyrim-claim-v1 synthetic\n0x1000\n```', user={'login': 'me'},
                  head={'ref': 'b', 'repo': {'full_name': 'me/r'}},
                  base={'ref': 'main', 'repo': {'full_name': contrib.UPSTREAM}})

        class Gh:
            repo = contrib.UPSTREAM

            def api(self, path):
                if '/pulls?' in path:
                    return [pr]
                return {'login': 'me'} if path == 'user' else claim

        ctx = type('Ctx', (), dict(github=lambda self: Gh()))()
        preflight = dict(authenticated=True, head_repo='me/r')
        self.assertEqual(contrib.open_pr_claims(ctx, 'b', preflight, 'me'), {0x1000: {7}})
        claim['closed_at'] = (now - timedelta(hours=35)).isoformat()  # closed before the PR opened
        self.assertEqual(contrib.open_pr_claims(ctx, 'b', preflight, 'me'), {})


class ClaimCommand(unittest.TestCase):
    """`claim` applies your own claims to the new one (contrib.check_own_claims)."""
    PUBLIC = dict(functions=[dict(build_id='synthetic', rva=0x1000 + i, status='mapped') for i in range(1200)])

    def check(self, opened=(), closed=(), rvas=(0x1000,), skip=False, offered=(0x1000,), entries=None):
        class Gh:
            repo = 'x/y'

            def api(self, path):
                return list(closed if 'state=closed' in path else opened) if path.endswith('&page=1') else []

            def graphql(self, query):
                return revisions({r['number']: [] for r in [*opened, *closed]})

        ctx = type('Ctx', (), dict(cli='./sr', repo=None, say=lambda self, text: None))()
        entries = entries or [(r, r + 1) for r in rvas]
        with unittest.mock.patch.object(claims, 'offered_starts', return_value=set(offered)):
            return contrib.check_own_claims(ctx, Gh(), 'alice', self.PUBLIC, 'synthetic', entries, list(rvas), skip)[1]

    def mine(self, number, rvas=(0x1000,), **kw):
        """Like `raw`, timed against the real clock the command reads."""
        issue = raw(number, rvas, **kw)
        shift = datetime.now(timezone.utc) - NOW
        for key in ('created_at', 'updated_at', 'closed_at'):
            if issue[key]:
                issue[key] = (datetime.fromisoformat(issue[key]) + shift).isoformat()
        return issue

    def test_cooldown_refuses_and_an_open_claim_is_left_out(self):
        with self.assertRaisesRegex(contrib.Stop, 'cooldown'):
            self.check(closed=[self.mine(1, opened=30, closed=2)])
        self.assertEqual(self.check([self.mine(1)], rvas=(0x1000, 0x1001)), [0x1001])
        with self.assertRaisesRegex(contrib.Stop, 'already in your claim #1'):
            self.check([self.mine(1)])

    def test_skip_conflicts_leaves_out_what_is_cooling(self):
        closed = [self.mine(1, opened=30, closed=2)]
        self.assertEqual(self.check(closed=closed, rvas=(0x1000, 0x1001), skip=True), [0x1001])
        with self.assertRaisesRegex(contrib.Stop, '0x1000'):
            self.check(closed=closed, rvas=(0x1000, 0x1001))

    def test_a_range_counts_offered_starts_and_needs_them_readable(self):
        offered = range(0x100000, 0x100000 + 1001)
        wide = [(0x100000, 0x200000)]
        with self.assertRaisesRegex(contrib.Stop, 'limit exceeded'):
            self.check(rvas=(0x100000,), offered=offered, entries=wide)
        with self.assertRaisesRegex(contrib.Stop, 'cannot be read'):
            self.check(rvas=(0x100000,), offered=(), entries=wide)

    def test_account_limit(self):
        held = self.mine(1, rvas=range(0x1000, 0x1000 + 999))
        self.assertEqual(self.check([held], rvas=(0x1400,)), [0x1400])
        with self.assertRaisesRegex(contrib.Stop, 'limit exceeded'):
            self.check([held], rvas=(0x1400, 0x1401))


class Sweep(unittest.TestCase):
    def sweep(self, opened, closed=(), functions=(), offered=(0x1000,), edits=None, labelled=None):
        closings = {}

        def run(command, **kw):
            args = command[1:]
            if args[:2] == ['api', 'graphql']:
                numbers = [r['number'] for r in [*opened, *closed]]
                data = revisions({n: (edits or {}).get(n, []) for n in numbers})
                return subprocess.CompletedProcess(command, 0, json.dumps({'data': data}), '')
            if args[0] == 'label' or args[:2] == ['issue', 'edit']:
                if args[0] == 'issue' and labelled is not None:
                    labelled.append(int(args[2]))
                return subprocess.CompletedProcess(command, 0, '', '')
            if args[0] == 'api':
                rows = [] if '/timeline?' in args[1] else list(closed if 'state=closed' in args[1] else opened)
                return subprocess.CompletedProcess(command, 0, json.dumps(rows), '')
            closings[int(args[2])] = args[args.index('--comment') + 1]
            return subprocess.CompletedProcess(command, 0, '', '')
        public = dict(target_build_id='synthetic', functions=[
            dict(build_id='synthetic', rva=r, status=status) for r, status in functions])
        with unittest.mock.patch.object(claims, 'offered_starts', return_value=set(offered)):
            claims.sweep(claims.GitHub(runner=run), public, now=NOW)
        return closings

    def test_cooldown_and_duplicate(self):
        labelled = []
        closings = self.sweep([raw(2, rvas=(0x3000,)), raw(3, rvas=(0x4000,), opened=2), raw(4, rvas=(0x4000,))],
                              closed=[raw(1, rvas=(0x3000,), opened=30, closed=2)], labelled=labelled)
        self.assertEqual(closings, {2: claims.COOLDOWN_COMMENT, 4: claims.COOLDOWN_COMMENT})
        self.assertEqual(sorted(labelled), [2, 4])

    def test_a_trimmed_function_is_refused(self):
        kept, first = raw(1, rvas=(0x1000,), opened=20), raw(1, rvas=(0x1000, 0x2000))['body']
        closings = self.sweep([kept, raw(2, rvas=(0x2000,))], edits={1: [kept['body'], first]})
        self.assertEqual(closings, {2: claims.COOLDOWN_COMMENT})

    def test_before_the_date_only_silent_claims_close(self):
        with rules_from(FAR_OFF):
            old = raw(1, opened=60)
            old['updated_at'], old['comments'], old['body'] = at(30), 0, raw(1)['body']
            old['body'] = old['body']
            closings = self.sweep([old, raw(2), raw(3)])
        self.assertEqual(list(closings), [1])
        self.assertEqual(closings[1], claims.LAPSED_COMMENT)

    def test_cap_counts_unmatched_functions_not_addresses_or_matched_ones(self):
        rows = [(0x10000 + i * 16, 'matched') for i in range(600)]
        rows += [(0x20000 + i * 16, 'mapped') for i in range(1000)]

        def ranged(number, start, end, opened):
            issue = raw(number, opened=opened)
            issue['body'] = f'```text\nskyrim-claim-v1 synthetic\n0x{start:x}-0x{end:x}\n```'
            return issue
        first = ranged(1, 0x10000, 0x20000 + 999 * 16, 3)  # 600 matched and 999 open over 65,000 addresses

        self.assertEqual(self.sweep([first, raw(2, rvas=(0x40000,), opened=2)], functions=rows), {})
        self.assertEqual(self.sweep([first, raw(2, rvas=(0x40000, 0x40010), opened=2)], functions=rows),
                         {2: claims.CAP_COMMENT})
        offered = range(0x50000, 0x50000 + 1001)  # published starts with no inventory row
        self.assertEqual(self.sweep([ranged(3, 0x1000, 0x2000000, 1)], offered=offered), {3: claims.CAP_COMMENT})


if __name__ == '__main__':
    unittest.main()
