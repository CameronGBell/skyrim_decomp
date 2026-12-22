"""tools/bot_revisions.py: the revisions the bots were seen running, from their comments' edit history."""
import contextlib
import io
from pathlib import Path
import sys
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import bot_revisions  # noqa: E402

OLD, NEW = 'a' * 40, 'b' * 40
HEAD, NEXT = 'c' * 40, 'd' * 40


def body(code, head=HEAD, text='status'):
    return f'<!-- pr-bot -->\n{text}\n<!-- pr-state code={code} head={head} kind=self-review status=incomplete -->'


def comment(*versions, more=False):
    """A comment from (login, time, body) versions, oldest first, shaped as GitHub answers."""
    edits = [{'editor': {'login': login}, 'editedAt': when, 'diff': text} for login, when, text in versions]
    return {'author': {'login': versions[0][0]}, 'createdAt': versions[0][1], 'body': versions[-1][2],
            'userContentEdits': {'pageInfo': {'hasNextPage': more},
                                 'nodes': edits[::-1] if len(edits) > 1 or more else []}}


def comment_list(*args, **kwargs):
    return [comment(*args, **kwargs)]


class BotRevisions(unittest.TestCase):
    def test_an_edit_that_carries_the_footer_over_is_not_a_sighting(self):
        """Another account edits the status a day later and keeps the first bot's footer."""
        carried = comment(('one', '2026-12-20T12:00:00Z', body(OLD)),
                          ('two', '2026-12-21T22:32:00Z', body(OLD, text='edited status')))
        self.assertEqual(bot_revisions.sightings([carried]), [('one', OLD, '2026-12-20T12:00:00Z')])
        self.assertEqual(bot_revisions.seen([[carried]], '2026-12-21T00:00:00Z'), {})

    def test_a_new_comment_that_copies_a_footer_already_on_the_pr_is_not_a_sighting(self):
        """PR 3223: `two` posted its own copy of a day-old status, then its own result."""
        found = bot_revisions.sightings([
            comment(('two', '2026-12-21T22:32:18Z', body(OLD)), ('two', '2026-12-21T22:56:27Z', body(NEW, NEXT))),
            comment(('one', '2026-12-20T09:32:51Z', body(OLD)), ('one', '2026-12-20T19:20:33Z', body(OLD)))])
        self.assertEqual(found, [('one', OLD, '2026-12-20T09:32:51Z'), ('two', NEW, '2026-12-21T22:56:27Z')])

    def test_an_older_bot_that_overwrites_a_newer_footer_is_seen(self):
        found = bot_revisions.sightings(comment_list(
            ('one', '2026-01-01', body(OLD)), ('two', '2026-01-02', body(NEW)), ('one', '2026-01-03', body(OLD))))
        self.assertEqual(found[-1], ('one', OLD, '2026-01-03'))

    def test_a_new_code_or_head_counts_for_the_editor_at_the_time_of_the_edit(self):
        found = bot_revisions.sightings(comment_list(
            ('one', '2026-01-01', body(OLD)), ('two', '2026-01-02', body(NEW)), ('one', '2026-01-03', body(NEW, NEXT)),
            ('three', '2026-01-04', body(NEW, NEXT, 'same footer'))))
        self.assertEqual(found, [('one', OLD, '2026-01-01'), ('two', NEW, '2026-01-02'), ('one', NEW, '2026-01-03')])

    def test_an_unedited_comment_counts_for_its_author(self):
        self.assertEqual(bot_revisions.sightings(comment_list(('one', '2026-01-01', body(NEW)))),
                         [('one', NEW, '2026-01-01')])

    def test_a_footer_that_was_removed_and_put_back_is_carried_over_too(self):
        found = bot_revisions.sightings(comment_list(('one', '2026-01-01', body(OLD)), ('two', '2026-01-02', 'no footer'),
                                                ('two', '2026-01-03', body(OLD))))
        self.assertEqual(found, [('one', OLD, '2026-01-01')])

    def test_the_oldest_edit_of_a_cut_off_history_is_not_taken_for_the_creation(self):
        found = bot_revisions.sightings(comment_list(('one', '2026-01-01', body(OLD)), ('two', '2026-01-02', body(NEW)),
                                                more=True))
        self.assertEqual(found, [('two', NEW, '2026-01-02')])

    def test_the_output_says_what_it_cannot_show(self):
        for verdict, status in ((True, 0), (False, 1), (None, 1)):
            out = io.StringIO()
            with mock.patch.object(bot_revisions, 'fetch', return_value=[comment_list(('one', '9999', body(NEW)))]), \
                    mock.patch.object(bot_revisions, 'contains', return_value=verdict), \
                    mock.patch.object(bot_revisions.subprocess, 'run'), contextlib.redirect_stdout(out):
                self.assertEqual(bot_revisions.main(['--contains', 'x']), status)
            self.assertIn('share one login', out.getvalue())
            self.assertIn('does not appear at all', out.getvalue())


if __name__ == '__main__':
    unittest.main()
