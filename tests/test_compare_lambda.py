"""Compiler lambda names in symbols, on original synthetic fixtures only."""
import json
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / 'tools'),
                str(Path(__file__).resolve().parents[1] / 'tools/verifier'),
                str(Path(__file__).resolve().parents[1] / 'tools/exelink')]
import compare as legacy
import compare_lambda as lambdas
import compare_runtime as runtime
import compare_signed as signed
import contrib_validation
import leakgrep
import pipeline
import rebuild_audit
import synthetic_pecoff as fx
from test_compare_signed import engine_runs, gate_object, switch_inputs
from test_match_gate import GateFixture, MAP
import units
import verify_function

NAME = '<lambda_' + '0123456789abcdef' * 2 + '>'
OTHER = '<lambda_' + 'fedcba9876543210' * 2 + '>'
SYMBOL = f'??$Resize@V{NAME}@@@Synthetic@@QEAAXV{NAME}@@@Z'


def inputs(symbol=SYMBOL, **options):
    args = fx.inputs(obj=fx.coff_object(function=symbol, **options))
    args['task']['symbol'] = symbol
    return args


class LambdaNames(unittest.TestCase):
    def test_function_with_a_lambda_in_its_symbol_is_compared(self):
        args = inputs()
        with self.assertRaisesRegex(ValueError, 'long hex run'):
            runtime.compare(**args)
        report = lambdas.compare(**args)
        self.assertEqual(report['result'], 'pass', report['detail'])
        self.assertEqual(report['function']['symbol'], SYMBOL)
        self.assertEqual(report['comparator'], {'version': lambdas.COMPARATOR_VERSION,
                                                'source_sha256': lambdas.comparator_source_sha256()})
        self.assertEqual(report['coverage'][lambdas.COVERAGE_KEY], 1)
        self.assertEqual(verify_function.check_report(report), report)

    def test_verdict_and_coverage_are_those_of_the_ordinary_engine(self):
        wrong = bytearray(fx.CODE)
        wrong[0] ^= 1
        for code in (fx.CODE, bytes(wrong)):
            plain = runtime.compare(**fx.inputs(obj=fx.coff_object(code=code)))
            named = lambdas.compare(**inputs(code=code))
            named['coverage'].pop(lambdas.COVERAGE_KEY)
            for key in ('result', 'reason', 'detail', 'coverage'):
                self.assertEqual(named[key], plain[key])

    def test_only_a_name_the_object_holds_is_allowed(self):
        args = inputs()
        for symbol in (SYMBOL.replace(NAME, OTHER), 'ab' * 16):
            args['task']['symbol'] = symbol
            with self.assertRaisesRegex(ValueError, 'long hex run'):
                lambdas.compare(**args)

    def test_unresolved_callee_with_a_lambda_name_is_named(self):
        callee = f'?Call@{NAME}@@QEAAXXZ'
        relocs = tuple((at, callee if sym == fx.CALLEE else sym, kind) for at, sym, kind in fx.RELOCS)
        with mock.patch.object(fx, 'CALLEE', callee):
            blob = fx.coff_object(relocs=relocs)
        args = fx.inputs(obj=blob)
        self.assertIs(lambdas.select(args['task'], args['object_bytes']), lambdas)
        report = lambdas.compare(**args)
        self.assertEqual(report['reason'], 'unresolved-symbol')
        self.assertIn(NAME, verify_function.shown_detail(report))
        report['detail'] += ' ' + 'ab' * 16
        self.assertTrue(verify_function.shown_detail(report).endswith('<hex>'))
        report['comparator']['version'] = runtime.COMPARATOR_VERSION
        self.assertNotIn(NAME, verify_function.shown_detail(report))

    def test_select_uses_this_engine_only_when_needed(self):
        args = inputs()
        self.assertIs(lambdas.select(args['task'], args['object_bytes']), lambdas)
        plain, negative = fx.inputs(), switch_inputs()
        self.assertIs(lambdas.select(plain['task'], plain['object_bytes']), runtime)
        self.assertIs(lambdas.select(plain['task'], b'not an object'), runtime)
        self.assertIs(lambdas.select(negative['task'], negative['object_bytes']), signed)

    def test_negative_addend_is_still_read_as_signed(self):
        blob = gate_object()
        report = lambdas.compare(**fx.inputs(obj=blob))
        self.assertEqual((report['result'], report['coverage'][signed.COVERAGE_KEY]), ('pass', 1), report['detail'])

    def test_verifier_runs_this_engine(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / 'object'
            args = inputs()
            path.write_bytes(args['object_bytes'])
            self.assertEqual(verify_function.ordinary_engine(args['task'], path).name, 'compare_lambda.py')

    def test_command_line_runs_this_engine(self):
        """The path of the verifier hosts: the engine's own process, with files for every input."""
        args = inputs()
        with tempfile.TemporaryDirectory() as temp:
            temp = Path(temp)
            command = [sys.executable, str(Path(lambdas.__file__)), '--report', str(temp / 'report.json')]
            for option, key in (('--task', 'task'), ('--manifest', 'manifest'), ('--recipe', 'recipe_bytes'),
                                ('--build-record', 'build_record'), ('--object', 'object_bytes'),
                                ('--image', 'image_bytes'), ('--symbols', 'symbol_map')):
                value = args[key]
                (temp / key).write_bytes(value if isinstance(value, bytes) else json.dumps(value).encode())
                command += [option, str(temp / key)]
            done = subprocess.run(command, capture_output=True, text=True)
            self.assertEqual(done.returncode, 0, done.stderr)
            report = json.loads((temp / 'report.json').read_text())
        self.assertEqual((report['result'], report['function']['symbol'], report['coverage'][lambdas.COVERAGE_KEY]),
                         ('pass', SYMBOL, 1))

    def test_tool_lists_and_linker_know_this_engine(self):
        for names in (pipeline.TOOL_FILES, rebuild_audit.TOOL_FILES):
            self.assertIn('tools/compare_lambda.py', names)
        for args, engine in ((inputs(), 'runtime'), (fx.inputs(obj=gate_object()), 'signed')):
            report = lambdas.compare(**args)
            spec = units.function_spec({'function_id': 'x', 'runs': [{'report': report}]})
            self.assertEqual(spec['engine'], engine)

    def test_report_check_allows_the_name_for_this_engine_only(self):
        report = lambdas.compare(**inputs())
        self.assertEqual(verify_function.LAMBDA_ENGINE, lambdas.COMPARATOR_VERSION)
        for change in ({'comparator': {'version': runtime.COMPARATOR_VERSION}}, {'detail': 'ab' * 16}, {'detail': OTHER},
                       {'coverage': dict(report['coverage'], unwind=OTHER)}):
            with self.assertRaisesRegex(ValueError, 'long hex run'):
                verify_function.check_report(dict(report, **change))

    def test_older_engines_are_unchanged_in_this_process(self):
        lambdas.compare(**inputs())
        for engine, version in ((legacy, '0.6.0'), (runtime, '0.6.1-runtime')):
            report = engine.compare(**fx.inputs())
            self.assertEqual((report['result'], report['comparator']['version']), ('pass', version))
            self.assertNotIn(lambdas.COVERAGE_KEY, report['coverage'])
            with self.assertRaisesRegex(ValueError, 'long hex run'):
                engine.compare(**inputs())


class LambdaGate(GateFixture, unittest.TestCase):
    def runs(self, symbol):
        """Two passing runs on the fixture's source, from two hosts, for a function named `symbol`."""
        def make(stamp):
            blob = bytearray(fx.coff_object(function=symbol))
            struct.pack_into('<I', blob, 4, stamp)
            return bytes(blob)
        original = fx.inputs
        with mock.patch.object(fx, 'inputs', lambda **options: (lambda args: (
                args['task'].update(symbol=symbol), args)[1])(original(**options))):
            return engine_runs(self, lambdas, make)

    def name_function(self, old, new):
        """Give the function another name in the fixture's symbol map."""
        self.write(MAP, (self.root / MAP).read_text().replace(json.dumps(old), json.dumps(new)))

    def setUp(self):
        super().setUp()
        self.name_function(fx.FUNCTION, SYMBOL)
        self.record = self.make_record(self.runs(SYMBOL))
        self.save_record()

    def test_record_with_a_lambda_name_is_accepted(self):
        self.check()

    def test_other_hex_in_the_record_is_refused(self):
        for text in ('ab' * 16, OTHER):
            self.record['runs'][0]['report']['detail'] = text
            self.save_record()
            self.assertGateRejects('long hex run')

    def test_record_without_a_lambda_name_is_refused(self):
        self.name_function(SYMBOL, fx.FUNCTION)
        self.record = self.make_record(self.runs(fx.FUNCTION))
        self.save_record()
        self.assertGateRejects('counts no lambda name')

    def test_mixed_engines_are_refused(self):
        self.record['runs'][1]['report']['comparator']['version'] = runtime.COMPARATOR_VERSION
        self.save_record()
        self.assertGateRejects('different comparator version|long hex run')


class LeakScreen(unittest.TestCase):
    UNIT = 'reconstruction/a/B.cpp'

    def hits(self, lines, path=UNIT):
        """The codes of a diff that adds `lines`; the submit screen must agree."""
        lines = [lines] if isinstance(lines, str) else lines
        diff = f'+++ b/{path}\n@@ -0,0 +1,{len(lines)} @@\n' + ''.join(f'+{line}\n' for line in lines)
        found = [code for _name, _line, code in leakgrep.scan_diff(diff)]
        submit = contrib_validation.leakgrep_diagnostics('\n'.join(lines).encode(), path)
        self.assertEqual(len(submit), len(found))
        return found

    def test_ci_hash_line_may_hold_a_lambda_name(self):
        line = f'// CI hash: 0x1000 {SYMBOL}'
        self.assertEqual(self.hits(line), [])
        self.assertIn('hex-run', leakgrep.scan_line(line, path=self.UNIT))  # alone, without the file's budget
        for lines, path in ((line, 'docs/a.md'), (line, 'reconstruction/a/B.h'), (f'// see {SYMBOL}', self.UNIT),
                            (line + ' ' + 'ab' * 16, self.UNIT), (line.replace(NAME, '_' + 'ab' * 16), self.UNIT)):
            self.assertEqual(self.hits(lines, path), ['hex-run'])

    def test_lambda_names_have_a_budget_per_file(self):
        lines = [f'// CI hash: 0x{n:x} <lambda_{n:032x}>' for n in range(leakgrep.MAX_FILE_LAMBDAS + 2)]
        self.assertEqual(self.hits(lines), ['hex-run'] * 2)
        self.assertEqual(self.hits(lines[:3] * 20), [])  # the same names again cost nothing


if __name__ == '__main__':
    unittest.main()
