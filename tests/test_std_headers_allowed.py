"""Both screens accept the pinned toolchain's listed standard library headers."""
from pathlib import Path
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib_screen  # noqa: E402
import contrib_validation  # noqa: E402
import leakgrep  # noqa: E402
import lint_reconstruction as lint  # noqa: E402
import literal_policy  # noqa: E402

CONTAINERS = ('vector', 'deque', 'list', 'forward_list', 'set', 'map', 'unordered_map', 'unordered_set', 'array',
              'queue', 'functional', 'bitset', 'string', 'memory', 'algorithm', 'sstream')


class StdHeaderTests(unittest.TestCase):
    def test_leakgrep_allows_container_headers(self):
        for name in CONTAINERS:
            self.assertFalse(leakgrep.include_problem(f'#include <{name}>'), name)

    def test_contrib_screen_allows_container_headers(self):
        for name in CONTAINERS:
            self.assertIn(name, contrib_screen.STANDARD_HEADERS)

    def test_screens_allow_variadic_crt_headers(self):
        for name in ('cstdarg', 'cstdio', 'cstdlib'):
            line = f'#include <{name}>'
            self.assertFalse(leakgrep.include_problem(line), name)
            self.assertEqual(contrib_screen.screen(line.encode(), 'reconstruction/test.cpp'), [])

    def test_screens_allow_stream_and_random_headers(self):
        for name in ('tuple', 'random', 'istream', 'ostream', 'sstream', 'fstream', 'iomanip'):
            line = f'#include <{name}>'
            self.assertFalse(leakgrep.include_problem(line), name)
            self.assertEqual(contrib_screen.screen(line.encode(), 'reconstruction/test.cpp'), [])

    def test_a_library_literal_of_escapes_is_no_host_path(self):
        label = f'// COMMUNITY(open-source-parsers/jsoncpp@{"d" * 40}, MIT)\n'
        mark = '  // literal: LIBRARY\n'
        slashes, escapes = r'"\\\\"', r'"\"\\\b\f\n\r\t"'
        def codes(text):
            return contrib_screen.screen(text.encode(), 'reconstruction/area/W.cpp')
        # The line shapes of JsonCpp's valueToQuotedString and valueToQuotedStringN.
        writer = [f'  if (strpbrk(value, {escapes}) == 0)', f'  if (strnpbrk(value, {escapes}, length) == 0)',
                  r"    case '\\':", f'      result += {slashes};', r'      result += "\\\"";']
        writer += [f'      result += "\\\\{letter}";' for letter in 'bfnrt']
        writer += [r'        oss << "\\u" << std::hex << std::uppercase << std::setfill(' + "'0')"]
        unit = label + ''.join(mark + line + '\n' for line in writer)
        self.assertEqual(codes(unit), [])
        for number, line in enumerate(unit.splitlines(), 1):
            self.assertEqual(leakgrep.scan_line(line, path='reconstruction/area/W.cpp'), [], number)
        self.assertEqual([p for p in literal_policy.check_text('reconstruction/area/W.cpp', unit)], [])
        self.assertFalse([what for pattern, what in lint.BANNED if pattern.search(unit)])
        self.assertTrue(any(pattern.search(r'"\\\u0041"') for pattern, what in lint.BANNED if 'universal' in what))
        found = contrib_validation.screen_diagnostics((unit + 'auto p = "C:/x";\n').encode(),
                                                      'reconstruction/area/W.cpp')
        self.assertIn(f':{len(unit.splitlines()) + 1}:', found[0])
        refused = ['path-or-encoded-escape']
        self.assertEqual(codes(mark + f'  result += {slashes};\n'), refused)  # no library label
        self.assertEqual(codes(label + f'  result += {slashes};\n'), refused)  # no comment
        for line in (r'  s = "\\\\host";', f'  s = {slashes} "host";', f'  s = {slashes}\n  "host";',
                     f'  s = f("a", {slashes});', f'  s = {slashes}; t = {slashes};', f'#define S {slashes}',
                     r'  s = "\\\x41";', r'  s = "\\host";', r'  s = "\\a";', r'  s = "\\bb";', r"  c = '\\';",
                     r'  s << "\\u" "host";'):
            self.assertEqual(codes(label + mark + line + '\n'), refused, line)

    def test_both_screens_list_the_same_headers(self):
        # A header only one of them accepts lets a unit merge that intake then refuses whenever its header changes.
        self.assertEqual(contrib_screen.STANDARD_HEADERS, leakgrep.STANDARD_HEADERS)

    def test_intake_closure_allows_typeinfo_and_atomic(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            unit = root / 'reconstruction/a/Owner.cpp'
            unit.parent.mkdir(parents=True)
            unit.write_text('#include "Shared.h"\n#include <typeinfo>\n')
            unit.with_name('Shared.h').write_text('#pragma once\n#include <atomic>\n')

            self.assertEqual(contrib_screen.screen_tree(root, 'reconstruction/a/Owner.cpp'), [])

    def test_screens_allow_the_directxmath_headers_by_their_exact_names(self):
        allowed = '#include <DirectXMath.h>\n#include <DirectXPackedVector.h>'
        refused = ('DirectXMathVector.inl', 'directxmath.h', 'DirectXPackedVector.inl', 'directxpackedvector.h', 'DirectXCollision.h')
        with tempfile.TemporaryDirectory() as tmp:
            unit = Path(tmp) / 'reconstruction/area/W.cpp'
            unit.parent.mkdir(parents=True)
            unit.write_text(f'#define NDEBUG\n{allowed}\nint f() {{ return 0; }}\n')
            self.assertEqual(contrib_screen.screen_tree(Path(tmp), 'reconstruction/area/W.cpp'), [])
            for name in refused:
                unit.write_text(f'#include <{name}>\nint f() {{ return 0; }}\n')
                self.assertEqual(contrib_screen.screen_tree(Path(tmp), 'reconstruction/area/W.cpp'),
                                 ['include-outside-roots'], name)
        for line in allowed.splitlines():
            self.assertFalse(leakgrep.include_problem(line), line)

    def test_screens_allow_the_crt_stdio_configuration_header(self):
        allowed = '#include <corecrt_stdio_config.h>'
        with tempfile.TemporaryDirectory() as tmp:
            unit = Path(tmp) / 'reconstruction/area/W.cpp'
            unit.parent.mkdir(parents=True)
            unit.write_text(f'{allowed}\nint f() {{ return 0; }}\n')
            self.assertEqual(contrib_screen.screen_tree(Path(tmp), 'reconstruction/area/W.cpp'), [])
        self.assertFalse(leakgrep.include_problem(allowed))

    def test_the_allowed_sdk_and_stream_headers_are_in_the_pinned_toolchain(self):
        names = ' '.join(p.read_text(encoding='utf-8').lower() for p in (ROOT / 'tools/toolchain').glob('v141-files-*.json'))
        for path in ('14.16.27023/include/sstream"', '10.0.19041.0/um/directxmath.h"', '10.0.19041.0/um/directxpackedvector.h"',
                     '10.0.19041.0/ucrt/corecrt_stdio_config.h"'):
            self.assertIn(path, names)

    def test_other_angle_headers_stay_refused(self):
        for line in ('#include <windows.h.cpp>', '#include <vector.cpp>', '#include <sys/../vector>', '#include <C:/x>'):
            self.assertTrue(leakgrep.include_problem(line), line)
        self.assertNotIn('windows', contrib_screen.STANDARD_HEADERS)


if __name__ == '__main__':
    unittest.main()
