"""Verify linker-emitted 6-byte IAT import stubs against a pinned PE image.

MSVC `cl.exe` emits a 7-byte REX.W-prefixed indirect jump (`48 FF 25 <disp32>`)
for tail calls to `__declspec(dllimport)` functions, while `link.exe` emits the
6-byte indirect jump (`FF 25 <disp32>`) when generating import-library thunks.
This helper verifies that declared `(rva, size, iat_slot, dll, symbol)` rows
match exact 6-byte `FF 25 <disp32>` stubs targeting the named PE import-directory
slot, without weakening `tools/compare.py` and without storing image bytes or
inline assembly in the repository.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
if str(ROOT / "tools") not in sys.path:
    sys.path.insert(0, str(ROOT / "tools"))

from pecoff import PeImage, Reject  # noqa: E402

SCHEMA = 1
STUB_SIZE = 6
STUB_OPCODE = b"\xff\x25"
SCN_MEM_EXECUTE = 0x20000000


def _read_cstr_in_section(img: PeImage, rva: int) -> str:
    sec = img.section_for(rva)
    rel = rva - sec.vaddr
    max_len = sec.raw_size - rel
    if rel < 0 or max_len <= 0:
        raise Reject("import-string-outside-section", f"RVA {rva:#x} is outside raw data of {sec.name}")
    start = sec.raw_ptr + rel
    end = img.blob.find(b"\x00", start, start + max_len)
    if end == -1:
        raise Reject("import-string-unterminated", f"string at {rva:#x} is not null-terminated in {sec.name}")
    return img.blob[start:end].decode("ascii", errors="strict")


def _parse_int(value: object, field: str) -> int:
    if isinstance(value, bool):
        raise ValueError(f"{field}: bool is not allowed")
    if isinstance(value, int):
        return value
    if isinstance(value, str):
        return int(value, 16)
    raise ValueError(f"{field}: expected hex string or int")


def read_import_slots(img: PeImage | bytes) -> dict[int, tuple[str, str]]:
    """Return `{iat_slot_rva: (dll_name_lower, symbol_or_ord)}` for a PE32+ image."""
    if isinstance(img, (bytes, bytearray)):
        img = PeImage(bytes(img))
    data = img.blob
    pe_off = struct.unpack_from("<I", data, 0x3C)[0]
    opt_off = pe_off + 24
    magic = struct.unpack_from("<H", data, opt_off)[0]
    if magic != 0x20B:
        raise ValueError(f"expected PE32+ image (0x20b), got {magic:#x}")
    ndirs = struct.unpack_from("<I", data, opt_off + 108)[0]
    if ndirs <= 1:
        return {}
    imp_rva, imp_size = struct.unpack_from("<II", data, opt_off + 112 + 8)
    if imp_rva == 0 or imp_size == 0:
        return {}

    slots: dict[int, tuple[str, str]] = {}
    for i in range(imp_size // 20):
        _, desc = img.read(imp_rva + i * 20, 20, "import descriptor")
        oft, _ts, _fwd, name_rva, ft = struct.unpack("<IIIII", desc)
        if oft == 0 and name_rva == 0 and ft == 0:
            break
        if ft == 0:
            raise ValueError(f"import descriptor {i} has zero FirstThunk")
        dll = _read_cstr_in_section(img, name_rva).lower()
        thunk_rva = oft if oft != 0 else ft
        idx = 0
        while True:
            _, raw_entry = img.read(thunk_rva + idx * 8, 8, "import thunk entry")
            (entry,) = struct.unpack("<Q", raw_entry)
            if entry == 0:
                break
            if entry & (1 << 63):
                sym = f"ord#{entry & 0xFFFF}"
            else:
                if entry >> 31:
                    raise ValueError(f"import thunk entry {entry:#x} has reserved high bits set")
                hint_rva = entry & 0x7FFFFFFF
                img.read(hint_rva, 2, "import hint")
                sym = _read_cstr_in_section(img, hint_rva + 2)
            slots[ft + idx * 8] = (dll, sym)
            idx += 1
    return slots


def verify_stub(img: PeImage | bytes, slots: dict[int, tuple[str, str]], row: dict) -> str | None:
    """Return `None` when `row` matches an exact 6-byte `FF 25` IAT stub, else an error string."""
    if isinstance(img, (bytes, bytearray)):
        img = PeImage(bytes(img))
    if not isinstance(row, dict):
        return f"invalid-row: expected object, got {type(row).__name__}"
    try:
        rva = _parse_int(row["rva"], "rva")
        slot = _parse_int(row["iat_slot"], "iat_slot")
        size = row["size"]
        if isinstance(size, bool) or not isinstance(size, int) or size != STUB_SIZE:
            return f"{rva:#x}: expected size == {STUB_SIZE}, got {size!r}"
        dll_raw = row["dll"]
        symbol = row["symbol"]
        if not isinstance(dll_raw, str) or not dll_raw:
            return f"{rva:#x}: dll must be a non-empty string"
        if not isinstance(symbol, str) or not symbol:
            return f"{rva:#x}: symbol must be a non-empty string"
        dll = dll_raw.lower()
    except (KeyError, TypeError, ValueError) as exc:
        return f"invalid-row: {exc}"

    try:
        sec = img.section_for(rva)
        if not (sec.flags & SCN_MEM_EXECUTE):
            return f"{rva:#x}: section {sec.name} is not executable"
        _, buf = img.read(rva, STUB_SIZE, "import stub")
    except Reject as exc:
        return f"{rva:#x}: {exc}"

    if len(buf) != STUB_SIZE or buf[:2] != STUB_OPCODE:
        return f"{rva:#x}: expected 6-byte FF 25 indirect jump"
    disp = struct.unpack_from("<i", buf, 2)[0]
    target = rva + STUB_SIZE + disp
    if target != slot:
        return f"{rva:#x}: resolved target {target:#x} != declared iat_slot {slot:#x}"
    actual = slots.get(slot)
    if actual is None:
        return f"{rva:#x}: slot {slot:#x} is not in the PE import directory"
    if actual != (dll, symbol):
        return f"{rva:#x}: import {actual[0]}!{actual[1]} != declared {dll}!{symbol}"
    return None


def verify_manifest(manifest: dict, image_bytes: bytes) -> dict:
    """Verify every stub entry in `manifest` against `image_bytes`."""
    if not isinstance(manifest, dict) or manifest.get("schema") != SCHEMA:
        raise ValueError(f"unsupported schema: {manifest.get('schema') if isinstance(manifest, dict) else type(manifest).__name__}")
    expected_sha = manifest.get("image_sha256")
    if not isinstance(expected_sha, str) or not expected_sha:
        raise ValueError("missing or invalid image_sha256 in manifest")
    actual_sha = hashlib.sha256(image_bytes).hexdigest()
    if actual_sha != expected_sha.lower():
        raise ValueError(f"image sha256 mismatch: expected {expected_sha}, got {actual_sha}")

    img = PeImage(image_bytes)
    slots = read_import_slots(img)
    failures: list[str] = []
    seen_rvas: set[int] = set()
    rows = manifest.get("stubs", [])
    for idx, row in enumerate(rows):
        if not isinstance(row, dict):
            failures.append(f"row {idx}: invalid-row: expected object")
            continue
        try:
            rva = _parse_int(row["rva"], "rva")
        except (KeyError, TypeError, ValueError) as exc:
            failures.append(f"row {idx}: invalid-row: {exc}")
            continue
        if rva in seen_rvas:
            failures.append(f"{rva:#x}: duplicate rva")
            continue
        seen_rvas.add(rva)
        err = verify_stub(img, slots, row)
        if err is not None:
            failures.append(err)
    return {
        "schema": SCHEMA,
        "build_id": manifest.get("build_id"),
        "checked": len(rows),
        "passed": len(rows) - len(failures),
        "failed": len(failures),
        "failures": failures,
    }


def extract_manifest(rvas: list[int], image_bytes: bytes, build_id: str) -> dict:
    """Build a declarative import-stub manifest from a list of 6-byte `FF 25` stub RVAs."""
    img = PeImage(image_bytes)
    slots = read_import_slots(img)
    stubs = []
    for rva in sorted(set(rvas)):
        sec = img.section_for(rva)
        if not (sec.flags & SCN_MEM_EXECUTE):
            raise ValueError(f"{rva:#x}: section {sec.name} is not executable")
        _, buf = img.read(rva, STUB_SIZE, "import stub")
        if len(buf) != STUB_SIZE or buf[:2] != STUB_OPCODE:
            raise ValueError(f"{rva:#x}: not a 6-byte FF 25 import stub")
        disp = struct.unpack_from("<i", buf, 2)[0]
        slot = rva + STUB_SIZE + disp
        if slot not in slots:
            raise ValueError(f"{rva:#x}: target {slot:#x} is not in the PE import directory")
        dll, sym = slots[slot]
        stubs.append({
            "rva": f"{rva:#x}",
            "size": STUB_SIZE,
            "iat_slot": f"{slot:#x}",
            "dll": dll,
            "symbol": sym,
        })
    return {
        "schema": SCHEMA,
        "build_id": build_id,
        "image_sha256": hashlib.sha256(image_bytes).hexdigest(),
        "stubs": stubs,
    }


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--image", required=True, type=Path)
    ap.add_argument("--manifest", required=True, type=Path)
    args = ap.parse_args(argv)

    manifest = json.loads(args.manifest.read_text(encoding="utf-8"))
    report = verify_manifest(manifest, args.image.read_bytes())
    print(json.dumps({k: report[k] for k in ("schema", "build_id", "checked", "passed", "failed")}))
    for msg in report["failures"][:20]:
        print("FAIL:", msg, file=sys.stderr)
    return 0 if report["failed"] == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
