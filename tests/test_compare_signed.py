"""Negative ADDR32NB addends on original synthetic fixtures only."""
import json
from pathlib import Path
import struct
import sys
import tempfile
import unittest

sys.path[:0] = [str(Path(__file__).resolve().parents[1] / 'tools'),
                str(Path(__file__).resolve().parents[1] / 'tools/verifier')]
import compare as legacy
import compare_runtime as runtime
import compare_signed as signed
from source_digest import tu_digest
import synthetic_pecoff as fx
from test_match_gate import CPP, GateFixture, HDR, MAP
import verify_function

GATE_FIELD = 0x0D


def switch_inputs(symbol='$LN3', addend=None):
    """The switch fixture with the table entry for $LN2 written as `symbol` plus a negative addend.

    The image is linked from the unchanged unit, so it holds the address of $LN2 whatever the
    candidate says.
    """
    original, unit = fx.switch_unit(), fx.switch_unit()
    value = {name: at for name, at, *_rest in unit.symbols}
    if addend is None:
        addend = value['$LN2'] - value[symbol]
    code, rels = unit.sections[0][1], unit.sections[0][2]
    at = rels.index((fx.SWITCH_TABLE, '$LN2', fx.ADDR32NB))
    rels[at] = (fx.SWITCH_TABLE, symbol, fx.ADDR32NB)
    struct.pack_into('<i', code, fx.SWITCH_TABLE, addend)
    return fx.unit_inputs(unit, fx.SWITCH_FUNCTION, fx.image_externals(), image=original.link(fx.image_externals()))


def gate_object(stamp=0):
    """The plain fixture function with one field written as an image-relative one with a negative addend.

    The image holds a REL32 value there; the addend is what makes `BASE + addend` equal to it.
    """
    held = fx.LAYOUT[fx.BASE] - (fx.LAYOUT[fx.FUNCTION] + GATE_FIELD + 4)
    code = bytearray(fx.CODE)
    struct.pack_into('<i', code, GATE_FIELD, held - fx.LAYOUT[fx.BASE])
    relocs = tuple((at, sym, fx.ADDR32NB if at == GATE_FIELD else kind) for at, sym, kind in fx.RELOCS)
    blob = bytearray(fx.coff_object(code=bytes(code), relocs=relocs))
    struct.pack_into('<I', blob, 4, stamp)
    return bytes(blob)


class SignedAddend(unittest.TestCase):
    def assertFails(self, report, reason):
        self.assertEqual((report['result'], report['reason']), ('fail', reason), report['detail'])

    def test_negative_addend_resolves(self):
        args = switch_inputs()
        report = signed.compare(**args)
        self.assertEqual(report['result'], 'pass', report['detail'])
        self.assertEqual(report['comparator'], {'version': signed.COMPARATOR_VERSION,
                                                'source_sha256': signed.comparator_source_sha256()})
        self.assertEqual(report['coverage'][signed.COVERAGE_KEY], 1)
        self.assertFails(runtime.compare(**args), 'relocation-overflow')
        self.assertFails(legacy.compare(**args), 'relocation-overflow')

    def test_sum_below_zero_fails(self):
        self.assertFails(signed.compare(**switch_inputs('__ImageBase', -1)), 'relocation-overflow')

    def test_wrong_negative_addend_is_a_mismatch(self):
        value = {name: at for name, at, *_rest in fx.switch_unit().symbols}
        report = signed.compare(**switch_inputs(addend=value['$LN2'] - value['$LN3'] - 1))
        self.assertFails(report, 'relocation-target-mismatch')

    def test_function_without_a_negative_addend_is_refused(self):
        self.assertFails(signed.compare(**fx.inputs()), 'signed-addend-not-used')

    def test_select_uses_this_engine_only_when_needed(self):
        args = switch_inputs()
        self.assertIs(signed.select(args['task'], args['object_bytes']), signed)
        plain = fx.unit_inputs(fx.switch_unit(), fx.SWITCH_FUNCTION, fx.image_externals())
        self.assertIs(signed.select(plain['task'], plain['object_bytes']), runtime)
        self.assertIs(signed.select(plain['task'], b'not an object'), runtime)

    def test_verifier_picks_the_same_engine(self):
        with tempfile.TemporaryDirectory() as temp:
            path = Path(temp) / 'object'
            for args, name in ((switch_inputs(), 'compare_signed.py'), (fx.inputs(), 'compare_runtime.py')):
                path.write_bytes(args['object_bytes'])
                self.assertEqual(verify_function.ordinary_engine(args['task'], path).name, name)

    def test_older_engines_are_unchanged_in_this_process(self):
        signed.compare(**switch_inputs())
        for engine, version in ((legacy, '0.6.0'), (runtime, '0.6.1-runtime')):
            report = engine.compare(**fx.inputs())
            self.assertEqual((report['result'], report['comparator']['version']), ('pass', version))
            self.assertNotIn(signed.COVERAGE_KEY, report['coverage'])


class ExistingRecords(GateFixture, unittest.TestCase):
    def test_records_of_both_older_engines_still_validate(self):
        self.check()
        self.record = self.make_record(engine_runs(self, runtime, lambda stamp: stamped(stamp)))
        self.save_record()
        self.check()


class SignedGate(GateFixture, unittest.TestCase):
    def setUp(self):
        super().setUp()
        self.record = self.make_record(engine_runs(self, signed, gate_object))
        self.save_record()

    def test_signed_record_is_accepted(self):
        self.check()

    def test_record_that_counts_no_negative_addend_is_refused(self):
        self.record['runs'][0]['report']['coverage'][signed.COVERAGE_KEY] = 0
        self.save_record()
        self.assertGateRejects('names no negative ADDR32NB addend')

    def test_mixed_engines_are_refused(self):
        self.record['runs'][1]['report']['comparator']['version'] = runtime.COMPARATOR_VERSION
        self.save_record()
        self.assertGateRejects('different comparator version')


def stamped(stamp):
    blob = bytearray(fx.coff_object())
    struct.pack_into('<I', blob, 4, stamp)
    return bytes(blob)


def engine_runs(fixture, engine, make_object):
    """Two passing runs of one engine on the fixture's current source, from two hosts."""
    runs = []
    for stamp, host in ((1, 'host-a'), (2, 'host-b')):
        args = fx.inputs(obj=make_object(stamp), image=fixture.image, recipe_bytes=fixture.recipe_bytes)
        digest = tu_digest(fixture.root, [CPP, HDR])
        args['task'].update(source_revision=digest, source_path=CPP)
        args['build_record'].update(source_revision=digest, source_path=CPP)
        args['symbol_map'] = (fixture.root / MAP).read_bytes()
        report = json.loads(json.dumps(engine.compare(**args)))
        fixture.assertEqual(report['result'], 'pass', report['detail'])
        runs.append((host, host, report))
    return runs


if __name__ == '__main__':
    unittest.main()
