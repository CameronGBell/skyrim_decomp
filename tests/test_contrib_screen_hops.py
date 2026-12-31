"""Parent-hop includes and the changed-files-only scope of line-style and size findings; synthetic sources."""
from pathlib import Path
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools')]
import contrib_screen
import contrib_validation

HEADER = '#pragma once\nstruct Widget\n{\n    int count;\n};\n'
ESCAPE = "inline void Clear(char* text)\n{\n    text[0] = '\\0';\n}\n"
LARGE = ('// ' + 'x' * 96 + '\n') * 700  # over the byte cap, under the line-count and line-length caps


def write(root, name, text):
    path = root / name
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text)


def style(problems):
    return [p for p in problems if 'deterministic screen' in p]


class SlashCharacter(unittest.TestCase):
    def found(self, line):
        return contrib_screen.screen(line.encode(), 'reconstruction/a/W.cpp')

    def test_a_single_slash_character_constant_is_no_host_path(self):
        for line in ("bool f(char c) { return c == '/'; }", "f(c, '/', d);", "bool b = c == '/' || c == '.';",
                     "case '/':", "char sep = '/' // separator", "return windows ? '!' : '/'\r\n;"):
            with self.subTest(line):
                self.assertEqual(self.found(line), [])

    def test_paths_and_escapes_beside_it_are_still_refused(self):
        for line in ("const char* p = \"/home/x\";", "f(c == '/', \"/etc/x\");", "g('/', '/etc');", "// '/'home/x",
                     "// cp '/' /etc", "f('/'); // C:/x", "f('/', '\\x2f');", "#include \"/x.h\""):
            with self.subTest(line):
                self.assertIn('path-or-encoded-escape', self.found(line))


class Hops(unittest.TestCase):
    def test_a_parent_hop_that_stays_under_reconstruction_is_allowed(self):
        blob = b'#include "../core/Base.h"\n'
        self.assertEqual(contrib_screen.screen(blob, 'reconstruction/a/W.h'), [])

    def test_a_parent_hop_that_leaves_reconstruction_stays_refused(self):
        for target in ('../../core/Base.h', '../../../core/Base.h', '../core/../../x.h', '../core/Base.cpp'):
            blob = f'#include "{target}"\n'.encode()
            self.assertIn('include-outside-roots', contrib_screen.screen(blob, 'reconstruction/a/W.h'), target)

    def test_a_parent_hop_is_refused_in_a_file_outside_reconstruction(self):
        blob = b'#include "../core/Base.h"\n'
        self.assertIn('include-outside-roots', contrib_screen.screen(blob, 'other/a/W.h'))

    def test_a_parent_step_in_a_string_is_still_a_path_finding(self):
        blob = b'#include "../core/Base.h"\nconst char* p = "../secret";\n'
        self.assertIn('path-or-encoded-escape', contrib_screen.screen(blob, 'reconstruction/a/W.h'))

    def make(self, root, dependent_line):
        write(root, 'reconstruction/core/Base.h', '#pragma once\n// Base.\nstruct Base\n{\n    int x;\n};\n')
        write(root, 'reconstruction/a/Dep.h', '#pragma once\n' + dependent_line + 'struct Dep\n{\n    int y;\n};\n')
        write(root, 'reconstruction/a/Widget.h', HEADER)
        write(root, 'reconstruction/a/Widget.cpp', '#include "Widget.h"\n#include "Dep.h"\n')

    def test_dependent_style_lines_do_not_fail_a_change_that_did_not_write_them(self):
        hop = '#include "../../core/Base.h"\n'
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make(root, hop)
            self.assertEqual(style(contrib_validation.source_problems(
                root, ['reconstruction/a/Widget.h'], 'build')), [])

    def test_the_same_line_fails_when_the_change_writes_it(self):
        hop = '#include "../../core/Base.h"\n'
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make(root, hop)
            problems = contrib_validation.source_problems(root, ['reconstruction/a/Dep.h'], 'build')
            self.assertTrue(any('include-outside-roots' in p and 'Dep.h' in p for p in problems), problems)

    def test_non_style_findings_still_fail_on_dependents(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make(root, '__asm__("nop");\n')
            problems = contrib_validation.source_problems(root, ['reconstruction/a/Widget.h'], 'build')
            self.assertTrue(any('assembly-or-pragma-operator' in p for p in problems), problems)

    def problems(self, dependent_line, *changed, unit_line=''):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make(root, dependent_line)
            unit = root / 'reconstruction/a/Widget.cpp'
            unit.write_text(unit.read_text() + unit_line)
            return style(contrib_validation.source_problems(
                root, ['reconstruction/a/' + name for name in changed], 'build'))

    def test_an_escape_in_an_unchanged_header_does_not_fail_the_unit_that_includes_it(self):
        self.assertEqual(self.problems(ESCAPE, 'Widget.cpp'), [])
        found = self.problems(ESCAPE, 'Dep.h')
        self.assertTrue(any('Dep.h' in p and 'path-or-encoded-escape' in p for p in found), found)

    def test_an_unresolved_angle_include_fails_only_the_change_that_writes_it(self):
        unresolved = '#include <windows.h>\n'
        self.assertEqual(self.problems(unresolved, 'Widget.cpp'), [])
        found = self.problems(unresolved, 'Dep.h', 'Widget.cpp')
        self.assertTrue(any('include-outside-roots' in p for p in found), found)
        # Findings of the unchanged header that are left out must not hide the one of the changed unit.
        for name, dependent_line in (('plain', ''), ('escape', ESCAPE), ('large', LARGE)):
            with self.subTest(name):
                found = self.problems(dependent_line, 'Widget.cpp', unit_line=unresolved)
                self.assertTrue(any('Widget.cpp' in p and 'include-outside-roots' in p for p in found), found)

    def test_the_size_cap_applies_only_to_a_file_the_change_touches(self):
        self.assertGreater(len(LARGE), contrib_screen.MAX_BYTES)
        self.assertEqual(self.problems(LARGE, 'Widget.cpp'), [])
        found = self.problems(LARGE, 'Dep.h')
        self.assertTrue(any('Dep.h' in p and 'file-size-cap' in p for p in found), found)

    def test_an_unchanged_large_header_still_gets_the_other_checks(self):
        found = self.problems(LARGE + '__asm__("nop");\n', 'Widget.cpp')
        self.assertTrue(any('Dep.h' in p and 'assembly-or-pragma-operator' in p for p in found), found)

    def test_unchanged_companion_without_code_origin_and_paired_header_match_prereview(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            write(root, 'reconstruction/a/Shared.h',
                  '// Source exposure: binary-analysis\n// Widget: GUESS(low)\n#pragma once\nclass Widget {};\n')
            write(root, 'reconstruction/a/Shared.cpp',
                  '// Source exposure: binary-analysis\n// Code origin: original\n#include "Shared.h"\n')
            write(root, 'reconstruction/a/Legacy.cpp',
                  '#include "Shared.h"\nvoid LegacyFn() {}\n')
            # Real unmocked linters: neither unchanged Legacy.cpp nor paired Shared.h triggers missing Code origin.
            problems = contrib_validation.source_problems(
                root, ['reconstruction/a/Shared.h'], 'build', companions=['reconstruction/a/Legacy.cpp'])
            self.assertFalse(any('missing reconstruction origin statement' in p for p in problems), problems)
            self.assertFalse(any('Legacy.cpp' in p for p in problems), problems)

    def test_guard_still_runs_on_unchanged_companions(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            self.make(root, '')
            write(root, 'reconstruction/a/Legacy.cpp', '#include "Widget.h"\nvoid LegacyFn() {}\n')

            def refuse(name, _blob):
                if name.endswith('Legacy.cpp'):
                    raise ValueError('blocked')

            problems = contrib_validation.source_problems(
                root, ['reconstruction/a/Widget.h'], 'build',
                guard=refuse, companions=['reconstruction/a/Legacy.cpp'])
            self.assertTrue(any('Legacy.cpp' in p and 'publication guard: blocked' in p for p in problems), problems)


if __name__ == '__main__':
    unittest.main()
