"""The names of the compiler-generated static helpers verification.md (tier 1, item 1) admits.

In a file of its own: the repository check needs the pattern too, and must not import the contributor tooling.
"""
import re

# `??__E` is an initialiser and `??__F` a teardown. The second form is the teardown of a static inside a function:
# `??__F<static>@?<scope>??<function>@YAXXZ`.
STATIC_HELPER = re.compile(r'\?\?__[EF].+@@YAXXZ|\?\?__F\w+@\?.+@YAXXZ')
