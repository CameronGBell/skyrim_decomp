"""tools/bot_sources.py: the PR bot fetches missing or outdated public source clones when it starts."""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import bot_sources  # noqa: E402
import contrib  # noqa: E402

GIT_ENV = {**os.environ, 'GIT_AUTHOR_NAME': 'f', 'GIT_AUTHOR_EMAIL': 'f@example.invalid',
           'GIT_COMMITTER_NAME': 'f', 'GIT_COMMITTER_EMAIL': 'f@example.invalid'}
PREFIX = 'https://github.com/'


def git(cwd, *args):
    return subprocess.run(['git', *args], cwd=cwd, capture_output=True, text=True, check=True, env=GIT_ENV).stdout.strip()


class RefreshTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory(ignore_cleanup_errors=True)
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.root = self.dir / 'bot'
        (self.root / '.local').mkdir(parents=True)
        self.lines, self.commands = [], []
        self.env = {k: v for k, v in os.environ.items() if not k.startswith('SR_')}

    def upstream(self, name, *texts):
        """A local stand-in for a GitHub repository; returns one revision per text."""
        repo = self.dir / 'hub' / name
        repo.mkdir(parents=True)
        git(repo, 'init', '-q')
        git(repo, 'config', 'uploadpack.allowAnySHA1InWant', 'true')
        revisions = []
        for text in texts:
            (repo / 'a.h').write_text(text)
            git(repo, 'add', '.')
            git(repo, 'commit', '-qm', text)
            revisions.append(git(repo, 'rev-parse', 'HEAD'))
        return revisions

    def runner(self, cmd, **kw):
        self.commands.append((cmd, kw))
        cmd = [str(self.dir / 'hub' / c[len(PREFIX):-len('.git')]) if c.startswith(PREFIX) else c for c in cmd]
        return subprocess.run(cmd, **kw)

    def refresh(self, sources, **kw):
        kw.setdefault('runner', self.runner)
        return bot_sources.refresh(self.root, env=self.env, sources=sources,
                                   log=lambda line, **_: self.lines.append(line), **kw)

    def clone(self, name):
        return self.root / '.local/sources' / name

    def spec(self, name, revision):
        return {f'o/{name}': (f'.local/sources/{name}', revision, 'MIT')}

    def test_a_missing_clone_is_fetched_and_a_current_one_is_left_alone(self):
        (rev,) = self.upstream('o/a', 'one')
        self.assertEqual(self.refresh(self.spec('a', rev)), (['o/a'], []))
        self.assertEqual((self.clone('a') / 'a.h').read_text(), 'one')
        self.commands.clear()
        self.assertEqual(self.refresh(self.spec('a', rev)), ([], []))
        self.assertEqual([c[:2] for c, _ in self.commands], [['git', 'rev-parse']])

    def test_a_moved_pin_updates_the_clone(self):
        old, new = self.upstream('o/a', 'one', 'two')
        self.refresh(self.spec('a', old))
        self.assertEqual(self.refresh(self.spec('a', new)), (['o/a'], []))
        self.assertEqual((self.clone('a') / 'a.h').read_text(), 'two')

    def test_a_failed_source_leaves_no_folder_and_does_not_stop_the_others(self):
        (rev,) = self.upstream('o/b', 'one')
        self.assertEqual(self.refresh({**self.spec('gone', 'f' * 40), **self.spec('b', rev)}), (['o/b'], ['o/gone']))
        # An empty folder there would pass for a clone in the origin check.
        self.assertEqual([p.name for p in (self.root / '.local/sources').iterdir()], ['b'])
        self.assertTrue(any('NOT refreshed o/gone' in line for line in self.lines), self.lines)

    def test_a_failed_update_keeps_the_old_clone(self):
        (rev,) = self.upstream('o/a', 'one')
        self.refresh(self.spec('a', rev))
        self.assertEqual(self.refresh(self.spec('a', 'f' * 40)), ([], ['o/a']))
        self.assertEqual(git(self.clone('a'), 'rev-parse', 'HEAD'), rev)

    def age(self, path, seconds):
        then = time.time() - seconds
        os.utime(path, (then, then))

    def test_an_old_lock_of_a_killed_update_is_cleared_and_a_fresh_one_is_respected(self):
        old, new = self.upstream('o/a', 'one', 'two')
        self.refresh(self.spec('a', old))
        lock = self.clone('a') / '.git/index.lock'
        lock.write_text('')
        self.assertEqual(self.refresh(self.spec('a', new)), ([], ['o/a']))
        self.age(lock, contrib.ABANDONED + 60)
        self.assertEqual(self.refresh(self.spec('a', new)), (['o/a'], []))
        self.assertEqual((self.clone('a') / 'a.h').read_text(), 'two')

    def test_leftovers_of_killed_first_clones_are_removed(self):
        (rev,) = self.upstream('o/a', 'one')
        sources = self.root / '.local/sources'
        (sources / 'a').mkdir(parents=True)
        git(sources / 'a', 'init', '-q')  # what a failed setup used to leave
        # A recent one may be another run's download, and any other name is not ours to remove.
        for name, seconds in (('.p1', contrib.ABANDONED + 60), ('.p2', 7200), ('.p1-mine', contrib.ABANDONED + 60)):
            (sources / name).mkdir()
            self.age(sources / name, seconds)
        self.assertEqual(self.refresh(self.spec('a', 'f' * 40)), ([], ['o/a']))
        self.assertEqual(sorted(p.name for p in sources.iterdir()), ['.p1-mine', '.p2', 'a'])
        self.age(sources / 'a/.git', contrib.ABANDONED + 60)
        self.assertEqual(self.refresh(self.spec('a', 'f' * 40)), ([], ['o/a']))
        self.assertEqual(sorted(p.name for p in sources.iterdir()), ['.p1-mine', '.p2'])
        self.assertEqual(self.refresh(self.spec('a', rev)), (['o/a'], []))

    def test_an_old_clone_that_may_hold_work_is_never_removed(self):
        self.upstream('o/a', 'one')
        origin, base = self.dir / 'hub/o/a', self.dir / 'work'
        base.mkdir()
        git(base, 'clone', '-q', '--no-checkout', str(origin), 'no-files')
        git(origin, 'worktree', 'add', '-q', '--no-checkout', '--detach', str(base / 'worktree'))
        git(base, 'init', '-q', 'detached')  # nothing but HEAD names the commit
        (base / 'detached/.git/HEAD').write_text(git(origin, 'rev-parse', 'HEAD') + '\n')
        git(base, 'init', '-q', 'staged')
        (base / 'staged/a.h').write_text('mine')
        git(base / 'staged', 'add', '.')
        (base / 'staged/a.h').unlink()
        git(base, 'init', '-q', 'stashed')
        blob = git(origin, 'rev-parse', 'HEAD')
        (base / 'stashed/.git/refs/stash').write_text(blob + '\n')
        (base / 'notes').mkdir()
        (base / 'notes/mine.txt').write_text('mine')
        git(base, 'init', '-q', 'unused')
        for folder in base.iterdir():
            self.age(folder, contrib.ABANDONED * 2)
            if (folder / '.git').exists():
                self.age(folder / '.git', contrib.ABANDONED * 2)
            with self.subTest(folder=folder.name):
                contrib.clear_abandoned(folder)
                self.assertEqual(folder.exists(), folder.name != 'unused')

    def test_an_operators_edits_are_not_overwritten_or_removed(self):
        old, new = self.upstream('o/a', 'one', 'two')
        self.refresh(self.spec('a', old))
        (self.clone('a') / 'a.h').write_text('mine')
        self.assertEqual(self.refresh(self.spec('a', new)), ([], ['o/a']))
        self.assertEqual((self.clone('a') / 'a.h').read_text(), 'mine')

    def test_the_bots_runner_ends_a_child_that_holds_the_pipes(self):
        import pr_bot
        child = 'import time; time.sleep(30)'
        parent = f'import subprocess, sys; subprocess.Popen([sys.executable, "-c", {child!r}]).wait()'
        began = time.monotonic()
        with self.assertRaises(subprocess.TimeoutExpired):
            pr_bot.run_git_in_group([sys.executable, '-c', parent], cwd=self.dir, timeout=2, env=self.env)
        self.assertLess(time.monotonic() - began, 15)
        done = pr_bot.run_git_in_group([sys.executable, '-c', 'import os; print(os.environ["X"])'], cwd=self.dir,
                                       timeout=20, env={**self.env, 'X': 'seen'}, capture_output=True, text=True)
        self.assertEqual((done.returncode, done.stdout.strip()), (0, 'seen'))

    def test_the_budget_covers_all_sources_and_git_never_prompts(self):
        ticks = iter(range(0, 1000, 40))
        done = self.refresh({**self.spec('a', 'a' * 40), **self.spec('b', 'b' * 40)}, budget=100,
                            clock=lambda: next(ticks), runner=self.slow)
        self.assertEqual(done, ([], ['o/a', 'o/b']))
        self.assertEqual([kw['timeout'] for _, kw in self.commands], [60, 20])
        self.assertTrue(all(kw['env']['GIT_TERMINAL_PROMPT'] == '0' for _, kw in self.commands))
        self.assertEqual(list((self.root / '.local/sources').iterdir()), [])

    def slow(self, cmd, **kw):
        self.commands.append((cmd, kw))
        if len(self.commands) == 2:
            raise subprocess.TimeoutExpired(cmd, kw['timeout'])
        return subprocess.CompletedProcess(cmd, 0, '', '')

    def test_a_source_configured_elsewhere_and_the_off_switch(self):
        config = self.root / '.local/verifier/config.json'
        config.parent.mkdir()
        config.write_text(json.dumps({'sibling_checkouts': {'momusdigital/fnv_decomp': '/mine/fnv'}}))
        sources = {'momusdigital/fnv_decomp': ('.local/sources/fnv_decomp', 'a' * 40, 'CC0-1.0')}
        self.assertEqual(self.refresh(sources), ([], []))
        self.assertIn('not refreshed', self.lines[-1])
        # The default folder spelled in full is still the default folder.
        config.write_text(json.dumps({'sibling_checkouts': {'momusdigital/fnv_decomp': str(self.clone('fnv_decomp'))}}))
        self.assertEqual(bot_sources.elsewhere(self.root, self.env), set())
        self.env['SR_BOT_FETCH_SOURCES'] = '0'
        self.assertEqual(self.refresh(self.spec('a', 'a' * 40)), ([], []))
        self.assertEqual(self.commands, [])

    def test_the_list_is_what_setup_fetches_and_never_the_anonymous_sibling(self):
        wanted = bot_sources.public_sources()
        self.assertEqual(set(wanted), {*contrib.COMMUNITY_SOURCES, contrib.SIBLING_SOURCE[0], *contrib.SIBLING_EXTRA_SOURCES})
        self.assertNotIn('fo4-private', wanted)

    def test_an_unreadable_config_is_logged_and_not_raised(self):
        with mock.patch.object(bot_sources, 'elsewhere', side_effect=RuntimeError('broken')):
            self.assertEqual(self.refresh(self.spec('a', 'a' * 40)), ([], []))
        self.assertIn('NOT refreshed: RuntimeError: broken', self.lines[0])


if __name__ == '__main__':
    unittest.main()
