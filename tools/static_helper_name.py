"""The compiler-generated static helpers verification.md (tier 1, item 1) admits.

In a file of its own: the binder and repository check need the same rules without importing the CI command.
"""
import re

from pecoff import Reject, SCN_CNT_CODE, SCN_MEM_EXECUTE, STORAGE_EXTERNAL, STORAGE_STATIC

# `??__E` is an initialiser and `??__F` a teardown. The second form is the teardown of a static inside a function:
# `??__F<static>@?<scope>??<function>@YAXXZ`.
STATIC_HELPER = re.compile(r'\?\?__[EF].+@@YAXXZ|\?\?__F\w+@\?.+@YAXXZ')


def static_helper(obj, symbol):
    """(symbol, section) of an admitted static helper, or None when `symbol` is not one.

    A helper is a static COFF function at offset zero of its own initialized executable code section that no
    other function, external or static alias shares: the boundary compare_internal requires.
    """
    matches = [s for s in obj.symbols.values() if s.name == symbol and s.section > 0]
    if len(matches) != 1 or matches[0].storage != STORAGE_STATIC or not STATIC_HELPER.fullmatch(symbol):
        return None
    sym = matches[0]
    sec = obj.section(sym.section)
    if not (sym.kind == 0x20 and sym.value == 0 and sec.flags & SCN_CNT_CODE and sec.flags & SCN_MEM_EXECUTE
            and sec.data is not None):
        raise Reject('candidate-boundary-unsupported', 'static helper does not start its own code section')
    if any(s.section == sym.section and s is not sym
           and (s.is_function or s.storage == STORAGE_EXTERNAL
                or s.storage == STORAGE_STATIC and s.name != sec.name)
           for s in obj.symbols.values()):
        raise Reject('candidate-boundary-unsupported', 'static helper section holds another function or alias')
    return sym, sec
