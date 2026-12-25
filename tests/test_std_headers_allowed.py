"""Both screens accept the pinned toolchain's listed standard library headers."""
from pathlib import Path
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import contrib_screen  # noqa: E402
import leakgrep  # noqa: E402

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
        for name in ('tuple', 'random', 'istream', 'ostream', 'sstream', 'fstream'):
            line = f'#include <{name}>'
            self.assertFalse(leakgrep.include_problem(line), name)
            self.assertEqual(contrib_screen.screen(line.encode(), 'reconstruction/test.cpp'), [])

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
