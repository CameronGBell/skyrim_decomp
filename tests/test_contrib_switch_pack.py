"""Local packs of functions whose switch tables lie inside their range (synthetic code and image, no game data)."""
from pathlib import Path
import sys
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tests'))
import contrib  # noqa: E402
import synthetic_pecoff as fx  # noqa: E402

CALLEE = 'SyntheticOutside'
CALLEE_RVA = 0x1800
CODE = bytes.fromhex(
    '488d1500000000'    # +0x00 lea  rdx, [rip+__ImageBase]      (REL32 at +0x03)
    '8b8c8a00000000'    # +0x07 mov  ecx, [rdx+rcx*4+table]      (ADDR32NB at +0x0a)
    '4803ca'            # +0x0e add  rcx, rdx
    'ffe1'              # +0x11 jmp  rcx
    'e800000000'        # +0x13 case 0: call outside             (REL32 at +0x14)
    'c3'                # +0x18 case 1: ret
    'cccccc')           # +0x19 alignment
TABLE = len(CODE)
# Two entries, then a byte index table whose values are no instruction in 64-bit code.
TABLES = bytes(8) + b'\x06' * 4


def link(code=CODE, tables=TABLES):
    unit = fx.Unit()
    f = unit.section('.text$mn', code + tables, fx.SCN_TEXT)
    unit.define('SyntheticIndexedSwitch', f, storage=fx.STORAGE_EXTERNAL, function=True)
    unit.define('$LN9', f, TABLE, fx.STORAGE_STATIC)
    unit.define('$LN1', f, 0x13, fx.STORAGE_LABEL)
    unit.define('$LN2', f, 0x18, fx.STORAGE_LABEL)
    unit.external('__ImageBase')
    unit.external(CALLEE)
    unit.reloc(f, 0x03, '__ImageBase', fx.REL32)
    unit.reloc(f, 0x0a, '$LN9', fx.ADDR32NB)
    unit.reloc(f, 0x14, CALLEE, fx.REL32)
    unit.reloc(f, TABLE, '$LN1', fx.ADDR32NB)
    unit.reloc(f, TABLE + 4, '$LN2', fx.ADDR32NB)
    placement = unit.default_placement()
    return unit.link({CALLEE: CALLEE_RVA}, placement), placement[f], len(code + tables)


class SwitchPackTests(unittest.TestCase):
    def test_references_before_a_switch_table_in_the_range_are_listed(self):
        image, rva, size = link()
        pack = contrib.build_pack(image, rva, size, {}, {})
        self.assertIn(CALLEE_RVA, [r['target_rva'] for r in pack['references']])
        last = pack['instructions'][-1]
        self.assertEqual(last['offset'] + last['length'], TABLE)
        self.assertEqual(len(bytes.fromhex(pack['bytes_hex'])), size)
        self.assertIn('switch table', pack['note'])

    def test_bytes_that_are_no_instruction_before_the_table_still_stop_the_pack(self):
        image, rva, size = link(code=CODE[:0x19] + b'\x06\x06\x06')
        pack = contrib.build_pack(image, rva, size, {}, {})
        self.assertEqual(pack['instructions'], [])
        self.assertIn('decoding stopped', pack['note'])

    def test_a_range_without_a_table_still_stops_at_bytes_that_are_no_instruction(self):
        # The operand names no run of code addresses, so nothing shows that the bytes are a table.
        image, rva, size = link(tables=b'\x06' * 12)
        blob = bytearray(image)
        at = blob.find(CODE[:3]) + TABLE
        blob[at:at + 12] = b'\x06' * 12
        pack = contrib.build_pack(bytes(blob), rva, size, {}, {})
        self.assertEqual(pack['instructions'], [])
        self.assertIn('decoding stopped', pack['note'])

    def test_a_table_address_inside_an_instruction_is_not_used(self):
        # The operand names the constant of a mov, which looks like two entries; no instruction starts there.
        image, rva, size = link()
        blob = bytearray(image)
        at = blob.find(CODE[:3])
        blob[at + 0x0a:at + 0x0e] = (rva + 0x18).to_bytes(4, 'little')
        blob[at + 0x13:at + size] = bytes.fromhex('909090' '48b8') + rva.to_bytes(4, 'little') * 2 + b'\x06' * (size - 0x20)
        pack = contrib.build_pack(bytes(blob), rva, size, {}, {})
        self.assertEqual(pack['instructions'], [])
        self.assertIn('decoding stopped', pack['note'])


if __name__ == '__main__':
    unittest.main()
