"""Ordinary functions with an ADDR32NB field whose addend is negative.

The PE/COFF ADDR32NB addend is a signed 32-bit value: MSVC emits a negative one when it folds a
negative index bias into an image-relative table access. The archived engines read the addend as
unsigned and refuse such a field with `relocation-overflow`. They stay unchanged, because match
records pin their source hashes. This engine is `compare_runtime.py` with one difference: the
addend is read as signed, and the resulting RVA must still fit an unsigned 32-bit field.

It is used only for functions that need it. `select` picks it when the candidate function has a
negative ADDR32NB addend, and the engine itself refuses a function that has none.
"""
import hashlib
import importlib.util
from pathlib import Path
import struct
import sys

import compare as legacy
import compare_runtime
from compare import need
from pecoff import CoffObject, Reject

COMPARATOR_VERSION = '0.6.2-signed-addr32nb'
CONTRACT_VERSION = legacy.CONTRACT_VERSION
REPORT_SCHEMA = legacy.REPORT_SCHEMA
COVERAGE_KEY = 'signed_addr32nb_fields'


def comparator_source_sha256():
    digest = hashlib.sha256()
    for name in ('compare.py', 'pecoff.py', 'compare_internal.py', 'source_digest.py', 'compare_runtime.py',
                 'compare_signed.py'):
        digest.update(name.encode() + b'\0' + Path(__file__).with_name(name).read_bytes())
    return digest.hexdigest()


def negative_addends(sec):
    """How many ADDR32NB fields of a section hold a negative addend."""
    return sum(1 for rel in sec.relocs
               if rel.kind == legacy.ADDR32NB and 0 <= rel.offset <= len(sec.data) - 4
               and struct.unpack_from('<i', sec.data, rel.offset)[0] < 0)


def select(task, object_bytes):
    """The engine for an ordinary function: this module, or `compare_runtime` when it is not needed."""
    try:
        _, sec = legacy.find_function(CoffObject(object_bytes), task['symbol'])
        needed = negative_addends(sec) > 0
    except (Reject, KeyError):
        # The ordinary engine reports what is wrong with the object or the task.
        needed = False
    return sys.modules[__name__] if needed else compare_runtime


def expected_field(rel, addend_bytes, target_rva, place_rva):
    if rel.kind != legacy.ADDR32NB:
        return legacy.expected_field(rel, addend_bytes, target_rva, place_rva)
    value = target_rva + struct.unpack('<i', addend_bytes)[0]
    need(0 <= value <= 0xFFFFFFFF, 'relocation-overflow', f'ADDR32NB at +0x{rel.offset:x} overflows')
    return struct.pack('<I', value)


# Load an independent instance, as compare_runtime.py does, so this engine never changes an archived one.
_spec = importlib.util.spec_from_file_location('_ordinary_signed_base', Path(legacy.__file__))
_engine = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(_engine)
# This instance's method looks `expected_field` up in this instance, where it is replaced below.
_compare_code = _engine.Function.compare_code


class SignedFunction(compare_runtime.RuntimeFunction):
    def compare_code(self, sec, target, exact_key, reference_key):
        if sec is self.func_sec:
            count = negative_addends(sec)
            need(count > 0, 'signed-addend-not-used',
                 'the function has no negative ADDR32NB addend; the ordinary engine compares it')
            self.coverage[COVERAGE_KEY] = count
        _compare_code(self, sec, target, exact_key, reference_key)


_engine.expected_field = expected_field
_engine.Function = SignedFunction
_engine.COMPARATOR_VERSION = COMPARATOR_VERSION
_engine.comparator_source_sha256 = comparator_source_sha256
compare = _engine.compare
main = _engine.main


if __name__ == '__main__':
    raise SystemExit(main())
