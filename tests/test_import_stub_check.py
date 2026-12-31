"""Unit tests for tools/import_stub_check.py."""

from __future__ import annotations

import hashlib
import struct
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
if str(ROOT / "tools") not in sys.path:
    sys.path.insert(0, str(ROOT / "tools"))

import import_stub_check  # noqa: E402


def _build_synthetic_pe(
    dll_name: str,
    sym_name: str | None = None,
    ordinal: int | None = None,
    *,
    ndirs: int = 16,
    oft_zero: bool = False,
    text_flags: int = 0x60000020,
    stub_bytes: bytes | None = None,
) -> tuple[bytes, int, int]:
    """Build a minimal valid PE32+ image with one stub and one IAT slot.

    Returns `(image_bytes, stub_rva, iat_slot_rva)`.
    """
    buf = bytearray(0x800)
    buf[0:2] = b"MZ"
    struct.pack_into("<I", buf, 0x3C, 0x80)
    buf[0x80:0x84] = b"PE\x00\x00"
    struct.pack_into("<HHIIIHH", buf, 0x84, 0x8664, 2, 0, 0, 0, 0xF0, 0x22)
    opt = 0x98
    struct.pack_into("<H", buf, opt, 0x20B)
    struct.pack_into("<I", buf, opt + 56, 0x3000)
    struct.pack_into("<I", buf, opt + 60, 0x200)
    struct.pack_into("<I", buf, opt + 108, ndirs)
    if ndirs > 1:
        struct.pack_into("<II", buf, opt + 112 + 8, 0x2000, 40)

    sec = opt + 0xF0
    buf[sec:sec + 8] = b".text\x00\x00\x00"
    struct.pack_into("<IIIIIIHHI", buf, sec + 8, 0x200, 0x1000, 0x200, 0x200, 0, 0, 0, 0, text_flags)
    buf[sec + 40:sec + 48] = b".rdata\x00\x00"
    struct.pack_into("<IIIIIIHHI", buf, sec + 48, 0x200, 0x2000, 0x200, 0x400, 0, 0, 0, 0, 0x40000040)

    stub_rva = 0x1000
    iat_slot_rva = 0x2040
    oft_rva = 0 if oft_zero else 0x2030
    name_rva = 0x2060
    hint_rva = 0x2080

    if ndirs > 1:
        struct.pack_into("<IIIII", buf, 0x400, oft_rva, 0, 0, name_rva, iat_slot_rva)
        dll_b = dll_name.encode("ascii") + b"\x00"
        buf[0x460:0x460 + len(dll_b)] = dll_b

        if ordinal is not None:
            entry = (1 << 63) | (ordinal & 0xFFFF)
        else:
            assert sym_name is not None
            sym_b = sym_name.encode("ascii") + b"\x00"
            struct.pack_into("<H", buf, 0x480, 0)
            buf[0x482:0x482 + len(sym_b)] = sym_b
            entry = hint_rva
        if not oft_zero:
            struct.pack_into("<Q", buf, 0x430, entry)
        struct.pack_into("<Q", buf, 0x440, entry)

    if stub_bytes is None:
        disp = iat_slot_rva - (stub_rva + 6)
        stub_bytes = b"\xff\x25" + struct.pack("<i", disp)
    buf[0x200:0x200 + len(stub_bytes)] = stub_bytes
    return bytes(buf), stub_rva, iat_slot_rva


class ImportStubCheckTests(unittest.TestCase):
    def _manifest(self, pe: bytes, stubs: list[dict], sha: str | None = None) -> dict:
        return {
            "schema": 1,
            "build_id": "test-build",
            "image_sha256": hashlib.sha256(pe).hexdigest() if sha is None else sha,
            "stubs": stubs,
        }

    def test_extract_and_verify_named_import(self) -> None:
        pe, stub_rva, slot_rva = _build_synthetic_pe("KERNEL32.dll", sym_name="Sleep")
        manifest = import_stub_check.extract_manifest([stub_rva], pe, "test-build")
        self.assertEqual(manifest["stubs"], [{
            "rva": hex(stub_rva),
            "size": 6,
            "iat_slot": hex(slot_rva),
            "dll": "kernel32.dll",
            "symbol": "Sleep",
        }])
        report = import_stub_check.verify_manifest(manifest, pe)
        self.assertEqual(report["passed"], 1)
        self.assertEqual(report["failed"], 0)

    def test_extract_and_verify_ordinal_and_oft_zero(self) -> None:
        pe, stub_rva, _ = _build_synthetic_pe("WS2_32.dll", ordinal=9, oft_zero=True)
        manifest = import_stub_check.extract_manifest([stub_rva], pe, "test-build")
        self.assertEqual(manifest["stubs"][0]["symbol"], "ord#9")
        report = import_stub_check.verify_manifest(manifest, pe)
        self.assertEqual(report["passed"], 1)
        self.assertEqual(report["failed"], 0)

    def test_ndirs_one_returns_no_slots(self) -> None:
        pe, _, _ = _build_synthetic_pe("KERNEL32.dll", sym_name="Sleep", ndirs=1)
        self.assertEqual(import_stub_check.read_import_slots(pe), {})

    def test_rejects_wrong_symbol_slot_size_and_opcode(self) -> None:
        pe, stub_rva, slot_rva = _build_synthetic_pe("KERNEL32.dll", sym_name="Sleep")
        for bad_row, needle in [
            ({"rva": hex(stub_rva), "size": 6, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Wrong"}, "Wrong"),
            ({"rva": hex(stub_rva), "size": 6, "iat_slot": hex(slot_rva + 8), "dll": "kernel32.dll", "symbol": "Sleep"}, "resolved target"),
            ({"rva": hex(stub_rva), "size": 7, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Sleep"}, "expected size == 6"),
            ({"rva": hex(stub_rva), "size": True, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Sleep"}, "expected size == 6"),
            ({"rva": "0x9000", "size": 6, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Sleep"}, "outside"),
        ]:
            report = import_stub_check.verify_manifest(self._manifest(pe, [bad_row]), pe)
            self.assertEqual(report["failed"], 1, bad_row)
            self.assertIn(needle, report["failures"][0])

        pe7, stub_rva7, slot_rva7 = _build_synthetic_pe(
            "KERNEL32.dll", sym_name="Sleep", stub_bytes=b"\x48\xff\x25\x00\x00\x00\x00"
        )
        rep7 = import_stub_check.verify_manifest(
            self._manifest(pe7, [{"rva": hex(stub_rva7), "size": 6, "iat_slot": hex(slot_rva7), "dll": "kernel32.dll", "symbol": "Sleep"}]),
            pe7,
        )
        self.assertEqual(rep7["failed"], 1)
        self.assertIn("FF 25", rep7["failures"][0])

    def test_rejects_duplicate_and_malformed_rows(self) -> None:
        pe, stub_rva, slot_rva = _build_synthetic_pe("KERNEL32.dll", sym_name="Sleep")
        good = {"rva": hex(stub_rva), "size": 6, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Sleep"}
        rep = import_stub_check.verify_manifest(self._manifest(pe, [good, good, "bad", {"size": 6}]), pe)
        self.assertEqual(rep["failed"], 3)

    def test_fails_closed_on_missing_or_wrong_image_sha256(self) -> None:
        pe, stub_rva, slot_rva = _build_synthetic_pe("KERNEL32.dll", sym_name="Sleep")
        row = {"rva": hex(stub_rva), "size": 6, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Sleep"}
        for bad_sha in ("", "0" * 64):
            with self.assertRaises(ValueError):
                import_stub_check.verify_manifest(self._manifest(pe, [row], sha=bad_sha), pe)
        no_sha = {"schema": 1, "build_id": "test-build", "stubs": [row]}
        with self.assertRaises(ValueError):
            import_stub_check.verify_manifest(no_sha, pe)

    def test_rejects_non_executable_section(self) -> None:
        pe, stub_rva, slot_rva = _build_synthetic_pe("KERNEL32.dll", sym_name="Sleep", text_flags=0x40000040)
        row = {"rva": hex(stub_rva), "size": 6, "iat_slot": hex(slot_rva), "dll": "kernel32.dll", "symbol": "Sleep"}
        rep = import_stub_check.verify_manifest(self._manifest(pe, [row]), pe)
        self.assertEqual(rep["failed"], 1)
        self.assertIn("not executable", rep["failures"][0])


if __name__ == "__main__":
    unittest.main()
