"""A new head of a PR reuses the first-host comparisons and confirmations of what it left alone, and nothing else."""
import contextlib
import hashlib
import io
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier'), str(ROOT / 'tools/ghidra')]
import bind  # noqa: E402
import compare_runtime  # noqa: E402
import pr_bot  # noqa: E402
import compare_batch  # noqa: E402
import pipeline  # noqa: E402
import record  # noqa: E402
import reuse_confirms  # noqa: E402
import wine_confirm  # noqa: E402

A = 'reconstruction/x/A.cpp'
RECIPE = 'reconstruction/recipes/msvc-19.16.27054-o2.json'


class BotTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = pr_bot.Bot(root=ROOT, work=Path(tmp.name))
        self.bot.tree = Path(tmp.name) / 'tree'
        self.bot.config['compare_prefetch'] = False

    def test_confirmations_are_asked_for_once_per_function_and_reused_ones_do_not_run(self):
        tasks = self.bot.tree / '.local/tasks'
        dests = [tasks / 'prbot-7-bbbbbbbb-0' / f'confirm-0x{r:x}' for r in (0x10, 0x20)]
        old = tasks / 'prbot-7-aaaaaaaa-3/confirm-0x10'
        for path in (*dests, old):
            path.mkdir(parents=True)
        (old / '.confirm-done.json').write_text('{}')
        calls = []

        def run(argv, **kw):
            calls.append(Path(str(argv[1])).name)
            if calls[-1] == 'reuse_confirms.py':
                self.assertEqual(json.loads(kw['input']), {str(dests[0]): [str(old)]})
                return subprocess.CompletedProcess(argv, 0, json.dumps([str(dests[0])]).encode(), b'')
            self.assertEqual(argv[2], dests[1])
            return subprocess.CompletedProcess(argv, 0, b'', b'')
        self.bot.run, checked = run, set()
        with contextlib.redirect_stdout(io.StringIO()):
            self.bot.confirm_all(dests, checked)
        self.assertEqual((calls, checked), (['reuse_confirms.py', 'wine_confirm.py'], set(dests)))
        for answer in (b'', b'ERROR\n', b'null\n'):  # a tool that fails leaves every one to the ordinary run
            self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 1, answer, b'')
            self.assertEqual(self.bot.reuse_confirms(dests), set())

    def test_only_an_all_pass_unit_can_skip_the_individual_runs(self):
        dirs = [self.bot.tree / 'prbot-7-aaaaaaaa-0' / f'confirm-{n}' for n in range(2)]
        self.bot.config['compare_workers'] = 1
        for code in (0, 1, 3, -9, None):
            calls, checked = [], set()

            def run(argv, **kw):
                calls.append(argv[2])
                if argv[2] == '--unit':
                    self.assertEqual(json.loads(kw['input']), list(map(str, dirs)))
                    if code is None:
                        raise subprocess.TimeoutExpired('python', 1)
                    return subprocess.CompletedProcess(argv, code)
                return subprocess.CompletedProcess(argv, 1 if argv[2] == dirs[0] else 0)

            self.bot.run = run
            self.bot.confirm_all(dirs, checked)
            self.assertEqual(calls, ['--unit'] if code == 0 else ['--unit', *dirs])
            self.assertEqual(checked, set(dirs))

    def test_donors_are_other_heads_of_the_same_pr_and_other_slots(self):
        def add(tree, name):
            path = self.bot.work / tree / '.local/tasks' / name
            path.mkdir(parents=True)
            return path
        wanted = {add('tree', 'prbot-7-aaaaaaaa-0'), add('tree-1', 'prbot-7-bbbbbbbb-0'), add('tree-merge', 'prbot-7-cccccccc-1')}
        for name in ('prbot-7-bbbbbbbb-0', 'prbot-77-aaaaaaaa-0', 'prbot-base-pr7-aaaaaaaa-0'):
            add('tree', name)
        self.assertEqual(set(self.bot.earlier_tasks('7-bbbbbbbb')), wanted)
        self.assertEqual(self.bot.earlier_tasks('base-pr7-bbbbbbbb'), [])


class CompareTests(unittest.TestCase):
    """Run the bot across heads with synthetic exports and finished verifier runs."""

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = pr_bot.Bot(root=ROOT, work=Path(tmp.name))
        self.tree = self.bot.tree
        self.bot.config.update(compare_workers=1)
        self.bot.run = self.run_tool
        self.ran, self.prefetched = [], []
        self.bot.prefetch_compare = lambda tasks, progress: self.prefetched.extend(tasks)
        self.units = {A: [16, 32]}
        self.code, self.hint, self.mapping, self.refs = 0, '?F16', {}, []
        self.image = hashlib.sha256(b'image').hexdigest()
        self.rows = {r: dict(rva=r, size=8, normalized_sha256='a' * 64, layout_sha256='b' * 64,
                             extraction='linked-reference-inference') for r in (16, 32, 48)}
        for name in (*pipeline.TOOL_FILES, RECIPE, 'data/crt-bind-defaults.json', 'tools/verifier/attempt',
                     'tools/verifier/align.py', 'tools/verifier/bind.py', 'tools/verifier/auto_hints.py',
                     'tools/verifier/runners.py', 'tools/verifier/host_agent.py', 'tools/ghidra/export_pack.py'):
            dest = self.tree / name
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(ROOT / name, dest)
        (self.tree / 'builds/target.json').write_text(json.dumps(dict(build_id='b', image_sha256=self.image)))
        (self.tree / A).parent.mkdir(parents=True)
        (self.tree / A).write_text('#include "shared.h"\n')
        (self.tree / A).with_name('shared.h').write_text('int a;\n')
        table = self.bot.work / 'table'
        table.write_text('{}')
        host = dict(backend='local', host_id='first', loader='wine')
        for patch in (mock.patch.dict(os.environ, SR_FUNCTION_TABLE=str(table)),
                      mock.patch.object(pr_bot, 'binding_image_bytes', return_value=b'image'),
                      mock.patch('export_pack.ImageFacts', return_value=None),
                      mock.patch('runners.load', return_value=dict(hosts=dict(first=host), attempt='first')),
                      mock.patch('target_hashes.load_manifest', return_value=dict(functions=list(self.rows.values())))):
            patch.start()
            self.addCleanup(patch.stop)

    def run_tool(self, argv, **kw):
        if str(argv[1]).endswith('export_pack.py'):
            for i, (cpp, rvas) in enumerate(sorted(self.units.items())):
                task = self.task(i)
                task.mkdir(parents=True)
                functions = []
                for r in rvas:
                    pack = f'.local/packs/b/{hex(r)}'
                    (self.tree / pack).mkdir(parents=True, exist_ok=True)
                    (self.tree / pack / 'pack.json').write_text(json.dumps(dict(timing_seconds=len(self.ran), references=self.refs)))
                    (self.tree / pack / 'listing.txt').write_text('fixture')
                    functions.append(dict(rva=hex(r), size=8, symbol='unbound', pack=pack))
                export = dict(task_schema=1, brief=f'.local/tasks/{task.name}/BRIEF.md', target_image_sha256=self.image,
                              unit_already_records=[dict(rva='0x10', symbol=self.hint)])
                (task / 'task.json').write_text(json.dumps(dict(task_id=task.name, build_id='b', compiled=cpp,
                    recipe=RECIPE, symbols='symbols.json', functions=functions, export=export)))
                (task / 'symbols.json').write_text(json.dumps(dict(schema=1, build_id='b', symbols=self.mapping)))
            return subprocess.CompletedProcess(argv, 0)
        self.assertEqual(argv[1], 'tools/verifier/attempt')
        task = argv[2]
        info = json.loads((task / 'task.json').read_text())
        cpp = info['compiled']
        self.ran.append(cpp)
        for fn in info['functions']:
            fn['symbol'] = f"?F{int(fn['rva'], 0)}"
        (task / 'task.json').write_text(json.dumps(info))
        (task / 'symbols.json').write_text(json.dumps(dict(schema=1, build_id='b', symbols={
            fn['symbol']: dict(rva=int(fn['rva'], 0), size=8) for fn in info['functions']})))
        folder = task / 'attempts/001'
        folder.mkdir(parents=True)
        closure = pr_bot.check_source_digest.fresh_closure(self.tree, cpp)
        revision = pr_bot.digest_v2.tu_digest(self.tree, closure)
        recipe = json.loads((self.tree / RECIPE).read_text())
        recipe_sha = pipeline.sha256_file(self.tree / RECIPE)
        obj = f'object {self.tag}'.encode()
        (folder / 'candidate.obj').write_bytes(obj)
        sha = hashlib.sha256(obj).hexdigest()
        rows = []
        for fn in info['functions']:
            rva = int(fn['rva'], 0)
            sub = folder / hex(rva)
            sub.mkdir()
            failed = self.code and rva == 32
            rows.append(dict(rva=rva, result='fail' if failed else 'pass',
                             reason='mismatch' if failed else 'all-checks-passed'))
            report = dict(report_schema=compare_runtime.REPORT_SCHEMA, contract_version=compare_runtime.CONTRACT_VERSION,
                acceptance='not-evaluated', task_id=f'b-{hex(rva)}', result=rows[-1]['result'], reason=rows[-1]['reason'],
                comparator=dict(version=compare_runtime.COMPARATOR_VERSION, source_sha256=compare_runtime.comparator_source_sha256()),
                function=dict(build_id='b', rva=rva, size=8, symbol=fn['symbol']), candidate=dict(object_sha256=sha),
                target=dict(expected_image_sha256=self.image, image_sha256=self.image), source=dict(path=cpp, source_revision=revision),
                recipe=dict(recipe_sha256=recipe_sha, compiler_binary_sha256=recipe['compiler']['binary_sha256'],
                            compiler_version=recipe['compiler']['version'], flags=recipe['flags']),
                symbol_map_sha256=pipeline.sha256_file(task / 'symbols.json'),
                coverage=dict(code_bytes_total=8, code_bytes_exact=8, code_bytes_by_reference=0, unwind='none-in-range'))
            (sub / 'report.json').write_text(json.dumps(report))
            (sub / 'build-record.json').write_text(json.dumps(dict(source_revision=revision, source_path=cpp,
                recipe_sha256=recipe_sha, object_sha256=sha, environment=dict(show_includes=dict(
                    repository_files=closure, equals_closure=True)))))
        facts = dict(loader='wine', compiler_sha256=pipeline.toolsets.read_pin_file(self.tree / 'tools/verifier/pinned.sha256'),
                     toolchain_check='checked')
        (folder / 'result.json').write_text(json.dumps(dict(host='first', host_facts=facts, object_sha256=sha,
                                                           source_revision=revision, functions=rows)))
        (folder / 'attempt.txt').write_text('done')
        (task / 'attempts.jsonl').write_text(json.dumps(dict(attempt=1, exit=self.code, runner='first', source_revision=revision)))
        return subprocess.CompletedProcess(argv, self.code)

    def task(self, i=0):
        return self.tree / '.local/tasks' / f'prbot-{self.tag}-{i}'

    def compare(self, head):
        self.tag = f'7-{head * 8}'
        self.prefetched.clear()
        with mock.patch.object(self.bot, 'isolate_static_helper', return_value=None):
            return self.bot.compare_on_host(self.units, self.tag)

    def test_main_adds_one_unit_only_that_unit_runs_and_the_old_evidence_still_builds_records(self):
        self.compare('a')
        old = self.task()
        # Landing has already frozen the private bindings into a public map.
        info = json.loads((old / 'task.json').read_text())
        info['symbols'] = 'reports/b/unit-symbols/' + 'a' * 64 + '.json'
        (old / 'task.json').write_text(json.dumps(info))
        new = 'reconstruction/x/0.cpp'
        (self.tree / new).write_text('#include "shared.h"\n')
        self.units[new] = [48]
        verdict = self.compare('b')
        self.assertEqual(self.ran, [A, new])
        self.assertEqual(self.prefetched, [self.task()])
        self.assertEqual(verdict, dict.fromkeys([16, 32, 48], 'pass'))
        self.assertTrue(self.bot.reports_present(self.tag, verdict))
        task = self.task(1)
        self.assertEqual((task / 'attempts/001/candidate.obj').read_bytes(), b'object 7-aaaaaaaa')
        report = 'attempts/001/0x10/report.json'
        self.assertEqual((task / report).read_bytes(), (old / report).read_bytes())
        self.assertEqual((task / report).stat().st_mtime_ns, (old / report).stat().st_mtime_ns)
        revision = pr_bot.digest_v2.tu_digest(self.tree, [A, 'reconstruction/x/shared.h'])
        row = dict(source_sha256=revision, recipe_sha256=pipeline.sha256_file(self.tree / RECIPE))
        state = pr_bot.State(self.bot.work, 7, 'b' * 40)
        state.set('ci', dict(rows={'16': row}, run=dict(head_sha='b' * 40), report={}, map={'16': 'pass'}))
        evidence = self.bot.review_evidence(self.tag, [16], verdict, verdict, state)[16]
        self.assertEqual(evidence['report'], task / report)
        facts, _ = self.bot.binding_facts(A, revision, evidence)
        self.assertTrue(facts and all(facts.values()), facts)
        self.assertEqual(evidence['run']['head_sha'], 'b' * 40)
        self.check_records(state, task)

    def check_records(self, state, task):
        def run(argv, **kw):
            if argv[1] == 'tools/verifier/bind.py':
                self.assertEqual(json.loads((task / 'task.json').read_text())['symbols'], 'symbols.json')
                with mock.patch.object(bind, 'CoffObject') as obj:
                    obj.return_value.symbols = {}
                    bind.unit_map(task, self.tree)
                    obj.assert_called_once_with(b'object 7-aaaaaaaa')
            elif argv[1] == 'tools/verifier/wine_confirm.py':
                info = pipeline.load_task(argv[2], self.tree)
                self.assertEqual(info['task_id'], task.name + '-10')
                self.assertEqual(info['functions'], [dict(rva=16, size=8, symbol='?F16')])
                self.assertTrue(info['symbols_repo'].startswith('reports/b/unit-symbols/'))
            else:
                self.assertEqual(argv[2], pr_bot.RECORDS_CALL)
                (dest, ci), = json.loads(kw['input'])
                self.assertEqual(Path(dest), task / 'confirm-0x10')
                self.assertEqual(ci['run']['head_sha'], 'b' * 40)
                info = pipeline.load_task(dest, self.tree)
                report = json.loads((task / 'attempts/001/0x10/report.json').read_text())
                unit = dict(unit=A, closure=pr_bot.check_source_digest.fresh_closure(self.tree, A),
                            source_sha256=report['source']['source_revision'], recipe_sha256=ci['row']['recipe_sha256'],
                            first_host=dict(host_id='first'))
                confirmed = dict(report, symbol_map_sha256=pipeline.sha256_file(info['symbols_local']))
                built = record.assemble_record(self.tree, info, unit, info['functions'][0], confirmed, {}, ci)
                path = argv[4] / 'b/0x10.json'
                path.parent.mkdir(parents=True)
                path.write_text(json.dumps(built))
            return subprocess.CompletedProcess(argv, 0)

        self.bot.run = run
        self.bot.config['compare_prefetch'] = False
        out, failed = self.bot.build_records(self.tag + '/records', self.units, [16], state)
        self.assertFalse(failed)
        made = json.loads((out / 'b/0x10.json').read_text())
        self.assertEqual(made['runs'][0]['report']['function']['symbol'], '?F16')
        self.assertEqual(made['ci_confirmation']['run']['head_sha'], 'b' * 40)

    def test_identical_head_in_another_slot_counts_as_finished(self):
        self.compare('a')
        other = self.bot.work / 'tree-1' / '.local/tasks'
        other.parent.mkdir(parents=True)
        self.task().parent.rename(other)
        progress = mock.Mock()
        progress.heartbeat.return_value = contextlib.nullcontext()
        with mock.patch.object(self.bot, 'progress_of', return_value=progress):
            self.compare('a')
        progress.advance.assert_called_with(True, count=1)
        self.assertEqual(self.ran, [A])
        self.assertEqual(self.prefetched, [])
        self.assertTrue(self.bot.for_slot(2).adopt_reports(self.tag, {16: 'pass', 32: 'pass'}))

    def interrupt_last_unit(self):
        last = 'reconstruction/x/Z.cpp'
        (self.tree / last).write_text('#include "shared.h"\n')
        self.units[last] = [48]

        def run(argv, **kw):
            if argv[1] == 'tools/verifier/attempt' and argv[2] == self.task(1):
                (argv[2] / 'attempts/001').mkdir(parents=True)
                raise pr_bot.HostFailure('lost runner')
            return self.run_tool(argv, **kw)

        with mock.patch.object(self.bot, 'run', run), self.assertRaisesRegex(pr_bot.HostFailure, 'lost runner'):
            self.compare('b')
        self.assertTrue((self.task() / '.compare.json').is_file())
        self.assertFalse((self.task(1) / '.compare.json').exists())
        return last

    def test_same_slot_retries_only_the_unfinished_unit(self):
        last = self.interrupt_last_unit()
        self.assertEqual(self.compare('b'), {16: 'pass', 32: 'pass', 48: 'pass'})
        self.assertEqual(self.ran, [A, last])
        self.assertEqual(self.prefetched, [self.task(1)])
        self.compare('b')
        self.assertEqual(self.prefetched, [])
        self.assertEqual(len(list(self.task().parent.rglob('.compare.json'))), 2)

    def test_kill_after_clearing_leaves_the_donor_out_of_active_reports(self):
        last = self.interrupt_last_unit()
        with mock.patch.object(self.bot, 'run', side_effect=KeyboardInterrupt), self.assertRaises(KeyboardInterrupt):
            self.compare('b')
        self.assertFalse(self.task().exists())
        self.assertFalse(self.task(1).exists())
        self.assertFalse(self.bot.reports_present(self.tag, {16: 'pass'}))
        self.assertFalse(self.bot.for_slot(2).adopt_reports(self.tag, {16: 'pass'}))
        self.assertFalse(self.bot.earlier_tasks(self.tag))
        self.compare('b')
        self.assertEqual(self.ran, [A, last])
        self.assertEqual(self.prefetched, [self.task(1)])

    def test_same_slot_failure_before_interruption_overrides_an_older_pass(self):
        self.compare('a')
        self.code = 1
        with mock.patch.object(self.bot, 'earlier_tasks', return_value=[]):
            last = self.interrupt_last_unit()
        self.code = 0
        self.compare('b')
        self.assertEqual(self.ran, [A, A, A, last])

    def test_retry_after_a_locked_folder_and_a_kill_halfway_through_clearing(self):
        last = self.interrupt_last_unit()
        self.compare('b')
        first, second = self.task(), self.task(1)
        rename, locked = Path.rename, [PermissionError()]

        def move(path, dest):
            if path == first and locked:
                raise locked.pop()
            if path == second:
                raise KeyboardInterrupt
            return rename(path, dest)

        with mock.patch.object(Path, 'rename', move), mock.patch.object(pr_bot, 'CLEAR_WAITS', (0,)), \
                self.assertRaises(KeyboardInterrupt):
            self.compare('b')
        self.assertFalse(locked)
        self.assertFalse(first.exists())
        self.assertTrue(second.exists())
        self.compare('b')
        self.assertEqual(self.ran, [A, last])
        (self.tree / A).write_text('int changed;\n')
        self.compare('b')
        self.assertEqual(self.ran, [A, last, A])

    def test_unrelated_edits_keep_the_whole_comparison(self):
        for name in ('pr_bot.py', 'contrib.py'):
            shutil.copyfile(ROOT / 'tools' / name, self.tree / 'tools' / name)
        self.compare('a')
        for head, name in (('b', 'pr_bot.py'), ('c', 'contrib.py')):
            with (self.tree / 'tools' / name).open('a') as f:
                f.write('\nnotice = "changed refusal text"\n')
            self.compare(head)
            self.assertEqual(self.ran, [A])
            self.assertFalse(self.prefetched)

    def test_changed_runner_selection_or_command_requires_a_run(self):
        self.compare('a')
        with mock.patch.dict(os.environ, SR_COMPARE_HOST='other'):
            self.compare('b')
        self.bot.config['compare_prefetch_wait'] = 1
        self.compare('c')
        self.assertEqual(self.ran, [A] * 3)

    def test_every_changed_input_requires_a_run(self):
        self.compare('a')
        for name in ('reconstruction/x/shared.h', RECIPE, 'tools/verifier/attempt', 'tools/compare.py',
                     'tools/verifier/bind.py', 'tools/verifier/auto_hints.py', 'tools/verifier/runners.py',
                     'tools/verifier/host_agent.py', 'tools/verifier/align.py', 'tools/ghidra/export_pack.py',
                     'tools/verifier/pinned.sha256', 'data/crt-bind-defaults.json', 'map', 'hint', 'pack', 'functions', 'target'):
            with self.subTest(name):
                if name == 'map':
                    self.mapping['X'] = dict(rva=16, size=8)
                elif name == 'hint':
                    self.hint = '?Other'
                elif name == 'pack':
                    self.refs = [dict(target_rva=64)]
                elif name == 'functions':
                    self.units[A] = [16]
                elif name == 'target':
                    self.rows[16]['layout_sha256'] = 'e' * 64
                else:
                    path = self.tree / name
                    original = path.read_bytes()
                    path.write_bytes(original + b'\n')
                self.compare('b')
                self.assertEqual(self.prefetched, [self.task()])
                self.assertEqual(self.ran.pop(), A)
                self.assertEqual(self.ran, [A])
                self.mapping, self.hint, self.refs, self.units[A] = {}, '?F16', [], [16, 32]
                self.rows[16]['layout_sha256'] = 'b' * 64
                if '/' in name:
                    path.write_bytes(original)

    def test_changed_or_missing_evidence_falls_back_to_the_clean_export(self):
        self.compare('a')
        old = self.task()
        for name in ('attempts/001/candidate.obj', 'attempts/001/0x20/report.json', 'attempts/001/result.json',
                     'attempts/001/0x10/build-record.json', 'symbols.json', 'bind-hints.json', 'attempts.jsonl'):
            with self.subTest(name):
                path = old / name
                original = path.read_bytes()
                path.unlink()
                self.compare('b')
                self.assertEqual(self.prefetched, [self.task()])
                shutil.rmtree(self.task())  # Only the damaged donor should be available to the next case.
                path.write_bytes(original)

    def test_wrong_report_or_extra_attempt_cannot_supply_a_pass(self):
        self.compare('a')
        old = self.task()
        report = old / 'attempts/001/0x10/report.json'
        original = report.read_bytes()
        report.write_bytes((old / 'attempts/001/0x20/report.json').read_bytes())
        self.compare('b')
        shutil.rmtree(self.task())
        report.write_bytes(original)
        (old / 'attempts/002').mkdir()
        self.compare('b')
        self.assertEqual(self.ran, [A] * 3)

    def test_interrupted_copy_leaves_the_ordinary_attempt_a_clean_task(self):
        self.compare('a')
        copy = shutil.copytree

        def interrupt(source, dest, *args, **kwargs):
            if Path(source).name == 'attempts':
                Path(dest).mkdir()
                raise OSError('stopped')
            return copy(source, dest, *args, **kwargs)

        with mock.patch.object(shutil, 'copytree', interrupt):
            self.compare('b')
        self.assertEqual(self.ran, [A, A])

    def test_newer_failure_of_one_sibling_supersedes_the_whole_pass(self):
        self.compare('a')
        self.code = 1
        with mock.patch.object(self.bot, 'earlier_tasks', return_value=[]):
            self.assertEqual(self.compare('b'), {16: 'pass', 32: 'fail'})
        self.code = 0
        self.compare('c')
        self.assertEqual(self.ran, [A] * 3)
        self.compare('d')
        self.assertEqual(self.ran, [A] * 3)

    def test_unknown_mark_or_unreadable_target_store_gives_no_pass(self):
        self.compare('a')
        path = self.task() / '.compare.json'
        original = path.read_bytes()
        path.write_text(json.dumps(dict(json.loads(original), unknown=True)))
        self.compare('b')
        path.write_bytes(original)
        with mock.patch('target_hashes.load_manifest', side_effect=ValueError('stale')):
            self.compare('b')
        self.assertEqual(self.ran, [A] * 3)

    def test_an_old_run_stays_old_after_copying(self):
        self.compare('a')
        now = time.time()
        with mock.patch.object(time, 'time', return_value=now + 86400):
            self.compare('b')
        with mock.patch.object(time, 'time', return_value=now + 3 * 86400):
            self.compare('c')
        self.assertEqual(self.ran, [A, A])


class ConfirmTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.source = self.root / 'A.cpp'
        self.source.write_text('one')
        self.symbols = self.root / 'symbols.json'
        self.symbols.write_text('old')
        self.host = 'first'
        for target, name, value in (
                (pipeline, 'load_task', self.load), (pipeline, 'unit_manifest', lambda task: (self.files(), [A])),
                (reuse_confirms.runners, 'first_confirm_host', lambda: dict(host_id=self.host))):
            patcher = mock.patch.object(target, name, value)
            patcher.start()
            self.addCleanup(patcher.stop)

    def files(self):
        return {A: self.source, 'reports/b/unit-symbols/x.json': self.symbols, 'tools/compare.py': self.source}

    def load(self, directory):
        raw = json.loads((Path(directory) / 'task.json').read_text())
        return dict(dir=Path(directory), task_id=raw['task_id'], build_id='b', compiled=A, recipe=RECIPE, symbols_repo=None,
                    functions=[dict(rva=raw['rva'], size=8, symbol='?F@@YAXXZ')])

    def confirm(self, head, rva=0x10, code=None):
        """A confirm directory; with `code` also the finished run."""
        path = self.root / f'prbot-7-{head}-0/confirm-0x{rva:x}'
        path.mkdir(parents=True)
        (path / 'task.json').write_text(json.dumps(dict(task_id=f'prbot-7-{head}-0-{rva:x}', rva=rva)))
        if code is not None:
            (path / 'confirm/first').mkdir(parents=True)
            (path / 'confirm/first/candidate.obj').write_bytes(b'object')
            (path / 'confirm/first/result.json').write_text(json.dumps(dict(
                head=head, object_sha256=hashlib.sha256(b'object').hexdigest())))
            self.write_report(path / 'confirm/first', rva, code)
            task = self.load(path)
            compare_batch.mark_confirm(path, task, self.files(), 'first', code)
        return path

    def write_report(self, source, rva, code=0, obj=b'object'):
        folder = source / hex(rva)
        folder.mkdir(exist_ok=True)
        report = dict(result='fail' if code else 'pass', candidate=dict(object_sha256=hashlib.sha256(obj).hexdigest()),
                      function=dict(build_id='b', rva=rva, size=8, symbol='?F@@YAXXZ'))
        (folder / 'report.json').write_text(json.dumps(report))

    def test_unit_run_keeps_each_report_and_the_exact_object_under_its_own_key(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        host = dict(host_id=self.host, backend='local', loader='native' if sys.platform == 'win32' else 'wine')
        worker = mock.Mock()
        worker.run.return_value = (0, '')
        source = self.confirm('b', code=0) / 'confirm/first'
        self.write_report(source, 0x20)
        worker.fetch.side_effect = lambda dest: shutil.copytree(source, dest)
        with mock.patch.object(wine_confirm.runners, 'first_confirm_host', return_value=host), \
                mock.patch.object(wine_confirm.runners, 'AgentHost', return_value=worker) as agent:
            self.assertEqual(wine_confirm.run_unit(dirs), 0)
        self.assertTrue(agent.call_args.kwargs['fresh_prep'])
        self.assertEqual([fn['rva'] for fn in agent.call_args.args[1]['functions']], [0x10, 0x20])
        worker.run.assert_called_once()
        for dest, rva in zip(dirs, (0x10, 0x20)):
            kept = dest / 'confirm/first'
            self.assertEqual((kept / 'candidate.obj').read_bytes(), b'object')
            self.assertTrue((kept / hex(rva) / 'report.json').is_file())
            self.assertFalse((kept / hex(0x30 - rva)).exists())
            self.assertEqual(compare_batch.confirm_done(dest, self.load(dest), self.files(), self.host), 0)
        self.assertEqual(reuse_confirms.reuse({str(d): [] for d in dirs}), list(map(str, dirs)))

    def test_a_failed_or_incomplete_unit_run_marks_no_sibling(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        source = self.confirm('b', code=0) / 'confirm/first'
        with mock.patch.object(wine_confirm, 'worker_for') as factory:
            worker = factory.return_value
            worker.fetch.side_effect = lambda dest: shutil.copytree(source, dest)
            for code in (1, 3, 0):  # sibling failed, compile timeout, missing second report
                worker.run.return_value = (code, '')
                self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
                self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))
            shutil.copytree(source / '0x10', source / '0x20')
            # A pass for the other sibling under the right directory is still the wrong report.
            self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))
            self.write_report(source, 0x20)

            def edit_during_compile(*args):
                self.symbols.write_text('changed')
                return 0, ''

            worker.run.side_effect = edit_during_compile
            self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))

    def test_a_map_edit_during_copy_cannot_give_an_old_pass_a_new_restart_key(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        source = self.confirm('b', code=0) / 'confirm/first'
        self.write_report(source, 0x20)
        adopt = reuse_confirms.adopt

        def edit(*args, **kwargs):
            self.symbols.write_text('changed after the last group check')
            return adopt(*args, **kwargs)

        with mock.patch.object(wine_confirm, 'worker_for') as factory, \
                mock.patch.object(reuse_confirms, 'adopt', edit):
            factory.return_value.run.return_value = (0, '')
            factory.return_value.fetch.side_effect = lambda dest: shutil.copytree(source, dest)
            with self.assertRaisesRegex(pipeline.PipelineError, 'changed'):
                wine_confirm.run_unit(dirs)
        self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))

    def test_different_unit_inputs_and_prior_verdicts_are_left_to_individual_runs(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        other = self.root / 'other.json'
        other.write_text('different')
        with mock.patch.object(wine_confirm, 'worker_for') as factory:
            with mock.patch.object(pipeline, 'unit_manifest', side_effect=[
                    (self.files(), []), ({**self.files(), 'reports/b/unit-symbols/x.json': other}, [])]):
                self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            (dirs[1] / compare_batch.CONFIRM_MARK).write_text('{}')
            self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            factory.assert_not_called()

    def test_a_pass_from_the_same_inputs_is_copied_and_marked_as_the_new_tasks_own(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        self.assertEqual(json.loads((new / 'confirm/first/result.json').read_text())['head'], 'a')
        self.assertEqual(compare_batch.confirm_done(new, self.load(new), self.files(), 'first'), 0)
        self.assertEqual(reuse_confirms.reuse({str(new): []}), [str(new)])

    def test_a_copy_that_is_cut_short_is_no_confirmation(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        other_old, other = self.confirm('c', 0x20, 0), self.confirm('d', 0x20)
        real, log = shutil.copytree, io.StringIO()

        def copy(source, dest, *a, **kw):
            if '0x10' in str(source):
                Path(dest).mkdir(parents=True)
                (Path(dest) / 'result.json').write_text('{}')
                raise OSError('stopped')
            return real(source, dest, *a, **kw)
        with mock.patch.object(reuse_confirms.shutil, 'copytree', copy), contextlib.redirect_stderr(log):
            self.assertEqual(reuse_confirms.reuse({str(new): [str(old)], str(other): [str(other_old)]}), [str(other)])
        self.assertIn('confirmed again (OSError: stopped)', log.getvalue())
        self.assertFalse((new / '.confirm-done.json').exists() or any(new.glob('confirm/*')))

    def ran(self, path, days):
        then = time.time() - days * 86400
        os.utime(path / 'confirm/first/result.json', (then, then))

    def test_the_newest_run_decides_whatever_the_order_of_the_donors(self):
        good, bad = self.confirm('a', code=0), self.confirm('b', code=1)
        for index, (good_days, bad_days) in enumerate(((1.5, 0.5), (0.5, 1.5))):
            self.ran(good, good_days)
            self.ran(bad, bad_days)
            for order in ([str(good), str(bad)], [str(bad), str(good)]):
                new = self.confirm(f'c{index}{order.index(str(good))}')
                self.assertEqual(reuse_confirms.reuse({str(new): order}), [str(new)] if index else [])
                self.assertEqual((new / '.confirm-done.json').exists(), bool(index))

    def test_an_older_pass_of_the_task_itself_is_dropped_for_a_newer_failure(self):
        own, bad = self.confirm('a', code=0), self.confirm('b', code=1)
        self.ran(own, 1)
        self.assertEqual(reuse_confirms.reuse({str(own): [str(bad)]}), [])
        self.assertIsNone(compare_batch.confirm_done(own, self.load(own), self.files(), 'first'))  # so it runs again

    def test_an_own_failure_stays(self):
        own, good = self.confirm('a', code=1), self.confirm('b', code=0)
        self.ran(good, 1)
        self.assertEqual(reuse_confirms.reuse({str(own): [str(good)]}), [])
        self.assertEqual(compare_batch.confirm_done(own, self.load(own), self.files(), 'first'), 1)

    def test_an_incomplete_result_is_not_reused(self):
        for name, change in dict(object=lambda kept: (kept / 'candidate.obj').unlink(),
                                 other_object=lambda kept: (kept / 'candidate.obj').write_bytes(b'x'),
                                 report=lambda kept: (kept / '0x10/report.json').unlink(),
                                 wrong_report=lambda kept: self.write_report(kept, 0x10, obj=b'other')).items():
            with self.subTest(name):
                old, new = self.confirm('a', code=0), self.confirm('b')
                change(old / 'confirm/first')
                self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [])
                self.assertFalse((new / '.confirm-done.json').exists())
                for head in 'ab':
                    shutil.rmtree(self.root / f'prbot-7-{head}-0')

    def test_a_run_ages_out_also_after_it_was_copied(self):
        old, new, later = (self.confirm('a', code=0), self.confirm('b'), self.confirm('c'))
        self.ran(old, 1.5)
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        real = time.time
        with mock.patch.object(compare_batch.time, 'time', lambda: real() + 86400):  # a day later
            self.assertEqual(reuse_confirms.reuse({str(new): [], str(later): [str(old), str(new)]}), [])
            # the ordinary run asks the same question, so it does not accept the kept copy either
            self.assertIsNone(compare_batch.confirm_done(new, self.load(new), self.files(), 'first'))

    def test_anything_else_is_left_to_its_own_run(self):
        def edit():
            self.source.write_text('two')

        def symbols():
            self.symbols.write_text('corrected on main')

        def host():
            self.host = 'second'

        def lost():
            shutil.rmtree(self.root / 'prbot-7-a-0/confirm-0x10/confirm')
        for name, code, rva, change in (('source', 0, 0x10, edit), ('symbols', 0, 0x10, symbols), ('host', 0, 0x10, host), ('result', 0, 0x10, lost),
                                        ('failed', 1, 0x10, None), ('function', 0, 0x20, None)):
            with self.subTest(name):
                self.source.write_text('one')
                self.symbols.write_text('old')
                self.host = 'first'
                old, new = self.confirm('a', code=code), self.confirm('b', rva)
                if change:
                    change()
                self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [])
                self.assertFalse((new / '.confirm-done.json').exists())
                for head in 'ab':
                    shutil.rmtree(self.root / f'prbot-7-{head}-0')


if __name__ == '__main__':
    unittest.main()
