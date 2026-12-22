"""The one reader and writer of data/progress.json and the check that keeps the file in its form (#3116)."""
import json
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import check  # noqa: E402
import progress_io  # noqa: E402
import record  # noqa: E402

DOC = {'functions': [{'id': 'b-0x10', 'build_id': 'b', 'rva': 16, 'name': 'Ä::f', 'status': 'mapped'},
                     {'id': 'b-0x20', 'build_id': 'b', 'rva': 32, 'name': 'B::g', 'status': 'matched'}],
       'milestones': [{'id': 'm', 'items': [1, 2]}], 'schema_version': 2, 'target_build_id': 'b'}
PLACEHOLDER_NAME = 'GUESS(low): placeholder name from the RVA; no class claimed. RVA 0x{:x}; size from the bounds.'

# Read or write the file themselves and stay as they are: accepted family specs pin their SHA-256, or they are
# a revision in a pinned series (docs/generators.md). Everything else goes through progress_io.
OWN_PARSER = re.compile(r'tools/(?:\w+_generate(?:_v\d+)?|deleting_layout_leaf_v\d+|represented_wrapper_v\d+'
                        r'|census_leaf_population|locked_array_population)\.py')


def row(rva, **kw):
    fn = {'id': f'b-0x{rva:x}', 'build_id': 'b', 'rva': rva, 'size': 4, 'status': 'matched', 'name': f'F{rva:x}',
          'name_origin': 'GUESS', 'name_source': PLACEHOLDER_NAME.format(rva), 'owner': 'claim-time',
          'evidence': f'reports/b/0x{rva:x}.json', 'report': f'reports/b/0x{rva:x}.json'}
    fn.update(kw)
    return {key: value for key, value in fn.items() if value is not ...}


def document(*rows):
    return {'functions': list(rows), 'schema_version': 1, 'target_build_id': 'b'}


class ProgressFormat(unittest.TestCase):
    def test_rows_are_one_compact_line_each_and_the_document_round_trips(self):
        text = progress_io.dumps(DOC)
        self.assertEqual(json.loads(text), DOC)
        lines = text.splitlines()
        self.assertIn('{"id":"b-0x10","build_id":"b","rva":16,"name":"Ä::f","status":"mapped"},', lines)
        self.assertIn('{"id":"b-0x20","build_id":"b","rva":32,"name":"B::g","status":"matched"}', lines)
        self.assertTrue(text.endswith('}\n'))
        # Key order is kept, and the other keys stay readable.
        self.assertEqual(list(json.loads(text)), list(DOC))
        self.assertIn('  "milestones": [\n    {', text)
        self.assertTrue(progress_io.canonical(text))

    def test_an_empty_or_missing_row_list_still_round_trips(self):
        for doc in ({'functions': []}, {'schema_version': 1}, {}):
            with self.subTest(doc=doc):
                self.assertEqual(json.loads(progress_io.dumps(doc)), doc)
        for form in progress_io.FORMS:
            self.assertEqual(progress_io.loads(progress_io.dumps({'functions': []}, form)), {'functions': []})

    def test_other_spellings_of_the_same_data_are_not_canonical(self):
        for text in (json.dumps(DOC, indent=2) + '\n', json.dumps(DOC, ensure_ascii=False, indent=2) + '\n',
                     json.dumps(DOC, separators=(',', ':')), progress_io.dumps(DOC).rstrip('\n'), 'not json', '[]',
                     '{"row_format":2,"functions":[1]}', '{"row_format":2,"functions":[{"name":"no address"}]}'):
            with self.subTest(text=text[:20]):
                self.assertFalse(progress_io.canonical(text))

    def test_write_is_utf8_with_lf_line_ends_on_every_platform_and_main_is_idempotent(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'progress.json'
            path.write_text(json.dumps(DOC, indent=2) + '\n', encoding='utf-8')
            self.assertEqual(progress_io.main([str(path)]), 0)
            blob = path.read_bytes()
            self.assertNotIn(b'\r', blob)
            self.assertIn('Ä::f'.encode('utf-8'), blob)
            self.assertEqual(blob.decode('utf-8'), progress_io.dumps(DOC, progress_io.WRITE_FORM))
            self.assertEqual(progress_io.main([str(path)]), 0)
            self.assertEqual(path.read_bytes(), blob)
            self.assertEqual(sorted(p.name for p in Path(tmp).iterdir()), ['progress.json'])  # no temporary left

    def test_check_accepts_every_form_and_refuses_an_inventory_written_another_way(self):
        for form in progress_io.FORMS:
            self.assertEqual(check.inventory_document(progress_io.dumps(DOC, form)), DOC)
            raw = json.loads(progress_io.dumps(DOC, form))
            with self.subTest(form=form), self.assertRaisesRegex(ValueError, 'progress_io'):
                check.inventory_document(json.dumps(raw, indent=2) + '\n')

    def test_the_committed_inventory_is_canonical(self):
        text = (ROOT / progress_io.PROGRESS).read_text(encoding='utf-8')
        self.assertTrue(progress_io.canonical(text), 'run python3 tools/progress_io.py')


class PackedForms(unittest.TestCase):
    def packed(self, *rows):
        doc = document(*rows)
        for form in (progress_io.NAMES, progress_io.SHORT):
            text = progress_io.dumps(doc, form)
            self.assertEqual(progress_io.loads(text), doc)
            self.assertEqual(progress_io.loads(text.encode('utf-8')), doc)
            self.assertTrue(progress_io.canonical(text))
        return json.loads(text)

    def test_every_committed_row_survives_a_round_trip_and_the_file_fits_the_whole_game(self):
        data = progress_io.load(ROOT / progress_io.PROGRESS)
        mib = {}
        for form in progress_io.FORMS:
            text = progress_io.dumps(data, form)
            back = progress_io.loads(text)
            self.assertEqual(len(back['functions']), len(data['functions']))
            for before, after in zip(data['functions'], back['functions']):
                if before != after:
                    self.fail(f'form {form}: 0x{before["rva"]:x} changed: {before} -> {after}')
            self.assertEqual(back, data)
            mib[form] = len(text.encode('utf-8')) / len(data['functions']) * 135_000 / 1024 / 1024
        # #3116: all of the game's ~135,000 functions fit below the cap in form 2 and below the warning in form 3.
        self.assertLess(mib[progress_io.NAMES], check.LARGE_INVENTORY_MIB)
        self.assertLess(mib[progress_io.SHORT], check.LARGE_INVENTORY_WARN_MIB)

    def test_form_2_only_moves_name_sources_so_older_tools_still_work_on_it(self):
        rows = [row(0x10), row(0x20, report=...), row(0x30, evidence='findings/a.md')]
        raw = json.loads(progress_io.dumps(document(*rows), progress_io.NAMES))
        for full, kept in zip(rows, raw['functions']):
            self.assertEqual(list(kept), list(full))
            self.assertTrue(kept.pop('name_source').startswith('@'))
            self.assertEqual(kept, {key: value for key, value in full.items() if key != 'name_source'})

    def test_a_row_keeps_only_what_the_file_does_not_already_say(self):
        doc = self.packed(row(0x10), row(0x20))
        self.assertEqual(list(doc)[:2], ['row_format', 'name_sources'])
        (code, text), = doc['name_sources'].items()
        self.assertEqual(text, PLACEHOLDER_NAME.replace('0x{:x}', '{rva}'))
        self.assertEqual(doc['functions'][0], {
            'rva': 0x10, 'size': 4, 'status': 'matched', 'name': 'F10', 'name_origin': 'GUESS',
            'name_source': '@' + code, 'owner': 'claim-time', 'evidence': 'reports/b/0x10.json'})

    def test_values_that_do_not_follow_are_written_out(self):
        other = self.packed(row(0x10, build_id='other', id='other-0x10'), row(0x20, id='odd'))['functions']
        self.assertEqual(other[0]['build_id'], 'other')
        self.assertNotIn('id', other[0])
        self.assertEqual(other[1]['id'], 'odd')
        found = self.packed(row(0x10, evidence='findings/a.md'), row(0x20, report=...),
                            row(0x30, evidence='findings/a.md', report=...))['functions']
        self.assertEqual(found[0]['report'], 'reports/b/0x10.json')
        self.assertIsNone(found[1]['report'])  # cites a record but has no report, which is not the same
        self.assertNotIn('report', found[2])

    def test_name_sources_that_look_like_the_encoding_survive(self):
        rows = [row(0x10, name_source=...), row(0x20, name_source=''), row(0x30, name_source='GUESS(low)'),
                row(0x40, name_source='@12345678'), row(0x50, name_source='@@ at signs, a longer text'),
                row(0x60, name_source='a text that holds {rva} itself'), row(0x70, name_source='@short'),
                row(0x80, name_source='0x80 and 0x801 and 0x80'), row(0x90, name_source=None),
                row(0xa0, name_source='another row is named here: 0x10')]
        self.packed(*rows)

    def test_two_texts_with_one_code_are_both_written_out(self):
        real = progress_io._code
        self.addCleanup(setattr, progress_io, '_code', real)
        progress_io._code = lambda template: '00000000'
        doc = self.packed(row(0x10), row(0x20, name_source='GUESS(low): a different text'))
        self.assertEqual(doc['name_sources'], {})
        self.assertEqual(doc['functions'][0]['name_source'], PLACEHOLDER_NAME.format(0x10))

    def test_the_table_is_in_code_order_whatever_the_row_order(self):
        rows = [dict(id=f'b-0x{n:x}', rva=n, name_source=f'Community name number {n} of a header') for n in range(1, 9)]
        first, second = (progress_io.pack({'functions': order}, 2)['name_sources'] for order in (rows, rows[::-1]))
        self.assertEqual(len(first), 8)
        self.assertEqual(list(first), sorted(first))
        self.assertEqual(list(first), list(second))

    def test_adding_a_row_changes_no_other_line(self):
        for form in progress_io.FORMS:
            before = progress_io.dumps(document(row(0x10), row(0x20)), form).splitlines()
            after = progress_io.dumps(document(row(0x10), row(0x20), row(0x30)), form).splitlines()
            self.assertEqual([line.rstrip(',') for line in after if '0x30' not in line],
                             [line.rstrip(',') for line in before])

    def test_a_row_the_form_cannot_hold_is_refused_before_anything_is_written(self):
        for bad in (row(0x10, report=None), row(0x10, id=...), row(0x10, build_id=..., id='x')):
            with self.subTest(bad=bad), tempfile.TemporaryDirectory() as tmp:
                path = Path(tmp) / 'progress.json'
                path.write_text('untouched', encoding='utf-8')
                with self.assertRaisesRegex(ValueError, 'cannot be written in form 3'):
                    progress_io.write(path, document(bad), progress_io.SHORT)
                self.assertEqual(path.read_text(encoding='utf-8'), 'untouched')

    def test_unreadable_files_say_why(self):
        with self.assertRaisesRegex(ValueError, 'update the checkout'):
            progress_io.loads('{"row_format": 4, "functions": []}')
        with self.assertRaisesRegex(ValueError, '0x10 names no entry of name_sources: @00000000'):
            progress_io.loads('{"row_format": 2, "functions": [{"rva": 16, "name_source": "@00000000"}]}')

    def test_other_json_passes_through_unpack(self):
        for value in ([1], None, 'text', {'functions': [{'rva': 1}]}, {'row': 2}):
            self.assertIs(progress_io.unpack(value), value)

    def test_write_moves_to_write_form_and_never_back(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'progress.json'
            doc = document(row(0x10), row(0x20))
            for write_form, start, wanted in ((1, None, 1), (2, None, 2), (2, 1, 2), (2, 2, 2), (2, 3, 3), (3, 2, 3)):
                with self.subTest(write_form=write_form, start=start), \
                        mock.patch.object(progress_io, 'WRITE_FORM', write_form):
                    path.unlink(missing_ok=True)
                    if start:
                        progress_io.write(path, doc, start)
                        self.assertEqual(progress_io.file_form(path), start)
                    progress_io.write(path, doc)
                    self.assertEqual(path.read_text(encoding='utf-8'), progress_io.dumps(doc, wanted))
                    self.assertEqual(progress_io.main([str(path)]), 0)
                    self.assertEqual(progress_io.file_form(path), wanted)
            self.assertEqual(progress_io.main([str(path), '--form', '1']), 0)
            self.assertEqual(path.read_text(encoding='utf-8'), progress_io.dumps(doc))

    def test_full_rows_a_generator_appends_to_the_short_form_are_folded_in(self):
        """A pinned generator that only looks at addresses leaves full rows, indented, in a packed file."""
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'progress.json'
            progress_io.write(path, document(row(0x10)), progress_io.NAMES)
            raw = json.loads(path.read_text(encoding='utf-8'))
            raw['functions'].append(row(0x20))
            path.write_text(json.dumps(raw, indent=2) + '\n', encoding='utf-8')
            wanted = document(row(0x10), row(0x20))
            self.assertEqual(progress_io.load(path), wanted)
            self.assertEqual(progress_io.main([str(path)]), 0)
            self.assertEqual(path.read_text(encoding='utf-8'), progress_io.dumps(wanted, progress_io.NAMES))


class SwitchRace(unittest.TestCase):
    """Record commits that race the switch, through record.record_and_push and real git: no row may be lost."""

    def git(self, cwd, *args):
        return subprocess.run(['git', '-C', str(cwd), *args], check=True, capture_output=True, text=True,
                              encoding='utf-8').stdout

    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.tmp = Path(tmp.name)
        self.origin = self.tmp / 'origin.git'
        subprocess.run(['git', 'init', '-q', '--bare', '-b', 'main', str(self.origin)], check=True)
        for name in ('one', 'two'):
            subprocess.run(['git', 'clone', '-q', str(self.origin), str(self.tmp / name)], check=True,
                           capture_output=True)
            for key, value in (('user.email', 't@example.invalid'), ('user.name', 't'), ('core.autocrlf', 'false')):
                self.git(self.tmp / name, 'config', key, value)
        rows = [row(0x10 * n) for n in range(1, 9)]
        rows[3] = row(0x40, status='mapped', evidence='findings/a.md', report=...)
        (self.tmp / 'one/data').mkdir()
        progress_io.write(self.tmp / 'one' / progress_io.PROGRESS, dict(document(*rows), updated_at='0'), 1)
        self.git(self.tmp / 'one', 'add', '-A')
        self.git(self.tmp / 'one', 'commit', '-qm', 'base')
        self.git(self.tmp / 'one', 'push', '-q', 'origin', 'HEAD:main')
        self.git(self.tmp / 'two', 'pull', '-q', 'origin', 'main')
        self.calls = 0

    def apply(self, root, build, rvas, blob, **kwargs):
        """What record.apply does to the inventory: load, add or accept rows, stamp, write."""
        self.calls += 1
        path = Path(root) / progress_io.PROGRESS
        data = progress_io.load(path)
        rows = {fn['rva']: i for i, fn in enumerate(data['functions'])}
        for rva in rvas:
            if rva in rows:
                data['functions'][rows[rva]] = row(rva)
            else:
                data['functions'].append(row(rva))
        data['updated_at'] = f'{rvas} {self.calls}'
        progress_io.write(path, data)
        return {'recorded': list(rvas), 'refused': {}, 'files': [progress_io.PROGRESS]}

    def push(self, host, rva, form):
        with mock.patch.object(record, 'apply', self.apply), mock.patch.object(progress_io, 'WRITE_FORM', form):
            return record.record_and_push(self.tmp / host, 'b', [rva], b'', f'Record {rva:#x}')

    def test_no_record_is_lost_whichever_side_converts(self):
        # (rva, WRITE_FORM of the host's code) for the host that pushes first, then for the one that lost the race.
        # 0x40 is accepted in place, the others are appended.
        for first, second in (((0x90, 2), (0xa0, 1)), ((0x90, 1), (0xa0, 2)), ((0x90, 2), (0x40, 1)),
                              ((0x40, 1), (0xa0, 2)), ((0x40, 2), (0x90, 2)), ((0x90, 3), (0xa0, 2)),
                              ((0x40, 2), (0x90, 3))):
            with self.subTest(first=first, second=second):
                for host in ('one', 'two'):
                    self.git(self.tmp / host, 'fetch', '-q', 'origin')
                    self.git(self.tmp / host, 'reset', '-q', '--hard', 'origin/main')
                base = self.git(self.tmp / 'one', 'rev-parse', 'HEAD').strip()
                self.calls = 0
                self.assertTrue(self.push('one', *first)['pushed'])
                self.assertTrue(self.push('two', *second)['pushed'])  # still on the old main
                self.assertEqual(self.calls, 3)  # the loser applied again on the fresh file
                text = self.git(self.origin, 'show', f'main:{progress_io.PROGRESS}')
                self.assertTrue(progress_io.canonical(text))
                self.assertEqual(progress_io.form_of(json.loads(text)), max(first[1], second[1]))
                got = {fn['rva']: fn for fn in progress_io.loads(text)['functions']}
                wanted = {0x10 * n for n in range(1, 9)} | {first[0], second[0]}
                self.assertEqual(set(got), wanted)
                for rva in wanted - ({0x40} - {first[0], second[0]}):
                    self.assertEqual(got[rva], row(rva))
                self.git(self.origin, 'update-ref', 'refs/heads/main', base)

    def test_a_hand_made_conversion_that_loses_the_race_is_refused_by_git_and_redone(self):
        two = self.tmp / 'two'
        self.assertEqual(progress_io.main([str(two / progress_io.PROGRESS)]), 0)
        self.git(two, 'commit', '-qam', 'convert')
        self.push('one', 0x90, 1)
        refused = subprocess.run(['git', '-C', str(two), 'push', '-q', 'origin', 'HEAD:main'], capture_output=True)
        self.assertNotEqual(refused.returncode, 0)
        self.git(two, 'fetch', '-q', 'origin')
        self.git(two, 'reset', '-q', '--hard', 'origin/main')
        self.assertEqual(progress_io.main([str(two / progress_io.PROGRESS)]), 0)
        self.assertIn(0x90, [fn['rva'] for fn in progress_io.load(two / progress_io.PROGRESS)['functions']])


class EveryReaderUsesTheLoader(unittest.TestCase):
    # A parse of the file on one line: json.loads/json.load or a tool's own JSON helper next to its name.
    DIRECT = re.compile(r"json\.loads?\([^\n]*(?:progress\.json|\bPROGRESS\b)|write_text\(json\.dumps\(progress\b")
    # Helpers that pass what they read through progress_io.unpack.
    HELPERS = {'tools/family_review.py': 'def read(', 'tools/draft_worktrees.py': 'def read(',
               'tools/record.py': 'def _load(', 'tools/pdb_facts.py': 'def _loaded('}

    def test_no_tool_parses_or_writes_the_inventory_itself(self):
        names = subprocess.run(['git', 'ls-files', '-co', '--exclude-standard', '--', 'tools'], cwd=ROOT,
                               capture_output=True, text=True, check=True).stdout.splitlines()
        found = []
        for name in names:
            path = ROOT / name
            if path.suffix not in ('', '.py') or OWN_PARSER.fullmatch(name) or not path.is_file():
                continue
            text = path.read_text(encoding='utf-8', errors='replace')
            if not path.suffix and 'python' not in text.partition('\n')[0]:
                continue  # commands such as tools/verifier/confirm have no .py
            for number, line in enumerate(text.splitlines(), 1):
                if self.DIRECT.search(line) and 'progress_io.' not in line:
                    found.append(f'{name}:{number}')
        self.assertEqual(found, [], 'read data/progress.json with progress_io.load or loads, write it with write')

    def test_no_test_parses_the_committed_file_itself(self):
        """Such a test passes until the bot converts the file, and then fails on main."""
        found = [path.name for path in sorted((ROOT / 'tests').glob('test_*.py')) if re.search(
            r"json\.loads\(\((?:ROOT|REPO)\b[^\n]*progress\.json", path.read_text(encoding='utf-8'))]
        self.assertEqual(found, [])

    def test_json_helpers_that_read_it_unpack_it(self):
        for name, signature in self.HELPERS.items():
            text = (ROOT / name).read_text(encoding='utf-8')
            body = text[text.index(signature):]
            with self.subTest(name=name):
                self.assertIn('progress_io.unpack(', body[:body.index('\n\n\n')])

    def test_the_sparse_report_job_checks_out_the_loader(self):
        job = (ROOT / '.github/workflows/check.yml').read_text(encoding='utf-8').split('\n  progress-report:', 1)[1]
        self.assertIn('            tools/progress_io.py\n', job)


if __name__ == '__main__':
    unittest.main()
