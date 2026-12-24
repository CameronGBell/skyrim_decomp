"""Library code (Havok, Scaleform and so on) is labelled, and ranked like the game's own unless asked otherwise."""
import contextlib
import io
import json
from pathlib import Path
import sys
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools/analysis'))
import clusters  # noqa: E402


def row(*names):
    return {'member_list': [{'owner': n, 'name': ''} for n in names]}


class ClusterScopeTests(unittest.TestCase):
    def test_std_instances_are_game_code(self):
        self.assertFalse(clusters.is_library(row('std::vector<int>', 'std::_Tree<int>')))

    def test_library_classes_are_labelled(self):
        for name in ('Concurrency::details::x', 'hkpWorld', 'Scaleform::GFx::Value', 'bnetSession', 'type_info'):
            self.assertTrue(clusters.is_library(row(name)), name)

    def test_library_clusters_are_ranked_unless_skipped(self):
        def cluster(name):
            return {**row(name), 'cluster': name, 'members': 2, 'size': 32, 'case': '', 'named': 1, 'stampable': True,
                    'eh': False, 'describe': ''}
        rows = {n: cluster(n) for n in ('hkpWorld', 'TESForm')}
        member = {'rva': '0x1000', 'name': 'x', 'owner': ''}
        for argv, expected in ((['rank'], {'hkpWorld', 'TESForm'}), (['rank', '--skip-library'], {'TESForm'})):
            out = io.StringIO()
            with mock.patch.object(clusters, 'load_clusters', return_value=rows), \
                    mock.patch.object(clusters, 'choose_exemplar', return_value=(member, None)), \
                    mock.patch.object(clusters, 'score', return_value=1), contextlib.redirect_stdout(out):
                self.assertEqual(clusters.main(argv), 0)
            self.assertEqual({r['cluster'] for r in json.loads(out.getvalue())}, expected)


if __name__ == '__main__':
    unittest.main()
