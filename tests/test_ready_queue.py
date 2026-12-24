"""Callee-first ready queue: synthetic function tables only."""
import json
from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools')]
import contrib
import ready_queue


def row(rva, size, callees=(), tail=(), kind='ordinary', verdict='supported'):
    return {'rva': rva, 'size': size, 'callees': list(callees), 'tail_callees': list(tail),
            'kind': kind, 'v2': {'verdict': verdict}}


class Ranking(unittest.TestCase):
    def test_ready_needs_every_callee_and_tail_callee_matched(self):
        rows = [row(1, 8), row(2, 8, callees=[100]), row(3, 8, tail=[101]), row(4, 8, callees=[100], tail=[101]),
                row(5, 8, callees=[2])]
        entries, _, counts = ready_queue.rank(rows, matched={100})
        self.assertEqual({e['rva'] for e in entries}, {1, 2})
        self.assertEqual(counts['ready'], 2)

    def test_unmatched_callee_of_any_kind_blocks_its_caller(self):
        rows = [row(1, 8, callees=[50]), row(50, 8, kind='thunk')]
        entries, _, _ = ready_queue.rank(rows, matched=set())
        self.assertEqual(entries, [])

    def test_small_first_then_most_blocking_then_size(self):
        rows = [row(1, 300), row(2, 10), row(3, 12), row(4, 12), row(5, 100),
                row(10, 8, callees=[3, 5]), row(11, 8, callees=[3]), row(12, 8, callees=[1])]
        entries, _, _ = ready_queue.rank(rows, matched=set())
        order = [e['rva'] for e in entries]
        # 3 blocks two callers; 4 and 2 block none; the bucket under 16 comes before 100 and 300 bytes
        self.assertEqual(order, [3, 2, 4, 5, 1])
        self.assertEqual(next(e for e in entries if e['rva'] == 3)['blocks'], 2)

    def test_unlocks_counts_callers_whose_only_missing_callee_it_is(self):
        rows = [row(1, 8), row(2, 8), row(10, 8, callees=[1]), row(11, 8, callees=[1, 2])]
        entries, _, _ = ready_queue.rank(rows, matched=set())
        by = {e['rva']: e for e in entries}
        self.assertEqual((by[1]['blocks'], by[1]['unlocks']), (2, 1))
        self.assertEqual((by[2]['blocks'], by[2]['unlocks']), (1, 0))

    def test_import_thunks_are_not_blockers_but_other_unmatched_kinds_are(self):
        rows = [row(1, 8, callees=[50]), row(2, 8, callees=[51]), row(50, 8, kind='import-thunk'),
                row(51, 8, kind='thunk')]
        entries, _, _ = ready_queue.rank(rows, matched=set())
        self.assertEqual([e['rva'] for e in entries], [1])

    def test_runtime_callees_are_bound_and_still_queued_themselves(self):
        rows = [row(1, 8, callees=[60]), row(2, 8, tail=[60, 61]), row(60, 8), row(61, 8)]
        entries, _, counts = ready_queue.rank(rows, matched=set(), runtime=frozenset({60}))
        self.assertEqual({e['rva'] for e in entries}, {1, 60, 61})
        self.assertEqual(counts['unmatched_ordinary'], 4)
        by = {e['rva']: e for e in entries}
        self.assertEqual((by[60]['blocks'], by[60]['unlocks']), (0, 0))
        self.assertEqual((by[61]['blocks'], by[61]['unlocks']), (1, 1))

    def test_build_uses_the_runtime_list_of_its_own_build_only(self):
        rows = [row(1, 8, callees=[0x15a7930]), row(0x15a7930, 23)]
        for build, ready in (('sse-steam-1-7-104', ['0x1', '0x15a7930']), ('other', ['0x15a7930'])):
            doc = ready_queue.build(rows, {'target_build_id': build, 'functions': []})
            self.assertEqual([e['rva'] for e in doc['entries']], ready)

    def test_runtime_list_covers_the_crt_bind_defaults(self):
        defaults = json.loads((ROOT / 'data/crt-bind-defaults.json').read_text())
        for build, table in defaults.items():
            listed = ready_queue.CRT_CALLEES.get(build, {})
            for name, value in table.items():
                if not str(value).startswith('tls:'):
                    self.assertEqual(listed.get(int(value, 16)), name)

    def test_unlock_splits_a_callers_credit_across_its_missing_callees_and_skips_unsupported(self):
        rows = [row(1, 8), row(2, 8), row(3, 8), row(10, 8, callees=[1]), row(11, 8, callees=[1, 2]),
                row(12, 8, callees=[1, 2, 3]), row(13, 8, callees=[1], verdict='unsupported')]
        entries, _, _ = ready_queue.rank(rows, matched=set())
        by = {e['rva']: e['unlock'] for e in entries}
        self.assertEqual(by[1], round(1 + 1 / 2 + 1 / 3, 2))
        self.assertEqual(by[2], round(1 / 2 + 1 / 3, 2))
        self.assertEqual(by[3], round(1 / 3, 2))

    def test_unlock_rank_puts_the_most_unblocking_per_byte_first_and_needs_a_floor(self):
        # 1: three sole-callee callers in 8 bytes; 2: the same three callers in 600 bytes; 3: one caller only
        rows = [row(1, 8), row(2, 600), row(3, 4), row(4, 8),
                row(10, 8, callees=[1]), row(11, 8, callees=[1]), row(12, 8, callees=[1]),
                row(20, 8, callees=[2]), row(21, 8, callees=[2]), row(22, 8, callees=[2]),
                row(30, 8, callees=[3])]
        entries, _, _ = ready_queue.rank(rows, matched=set())
        ranked = [(e['rva'], e['unlock_rank']) for e in entries if 'unlock_rank' in e]
        self.assertEqual(ranked, [(1, 1), (2, 2)])
        self.assertEqual([e['rva'] for e in entries[:2]], [1, 2])
        self.assertNotIn('unlock_rank', next(e for e in entries if e['rva'] == 3))

    def test_unsupported_matched_and_other_kinds_are_not_queued(self):
        rows = [row(1, 8, verdict='unsupported'), row(2, 8), row(3, 8, kind='static-initializer'), row(4, 8)]
        entries, _, counts = ready_queue.rank(rows, matched={2})
        self.assertEqual([e['rva'] for e in entries], [4])
        self.assertEqual(counts['unmatched_ordinary'], 2)

    def test_build_limits_listing_but_keeps_total(self):
        progress = {'target_build_id': 'b', 'updated_at': 'x',
                    'functions': [{'rva': 1, 'status': 'matched'}, {'rva': 2, 'status': 'mapped'}]}
        doc = ready_queue.build([row(2, 8), row(3, 8), row(4, 8, callees=[1])], progress, limit=2)
        self.assertEqual(doc['counts'], {'unmatched_ordinary': 3, 'ready': 3, 'blocking_unmatched_ordinary': 0,
                                         'hubs': 0, 'listed': 2})
        self.assertEqual([e['rva'] for e in doc['entries']], ['0x2', '0x3'])

    def test_hubs_are_unready_functions_that_unblock_many_in_unlock_per_byte_order(self):
        # 1 and 2 miss 9 and each unblock three callers, 1 in fewer bytes; 3 misses 9 but unblocks one;
        # 5 misses 9 and unblocks three but is unsupported; 9 and 4 are ready
        rows = [row(1, 8, callees=[9]), row(2, 600, callees=[9]), row(3, 8, callees=[9]), row(4, 8),
                row(5, 8, callees=[9], verdict='unsupported'), row(9, 400, callees=[6]), row(30, 8, callees=[3])]
        for base, callee in ((10, 1), (20, 2), (40, 5)):
            rows += [row(base + i, 8, callees=[callee]) for i in range(3)]
        entries, hubs, counts = ready_queue.rank(rows, matched={6})
        self.assertEqual([(h['rva'], h['hub_rank'], h['missing']) for h in hubs], [(1, 1, [9]), (2, 2, [9])])
        self.assertEqual(hubs[0]['unlock'], 3.0)
        self.assertEqual(counts['hubs'], 2)
        self.assertEqual({4, 9} - {e['rva'] for e in entries}, set())
        self.assertEqual({1, 2, 3} & {e['rva'] for e in entries}, set())
        with patch.object(ready_queue, 'HUB_TOP', 1):
            self.assertEqual([h['rva'] for h in ready_queue.rank(rows, matched={6})[1]], [1])

    def test_build_publishes_hubs_beside_entries_without_changing_the_ready_listing(self):
        rows = [row(1, 8, callees=[9]), row(9, 8, callees=[8]), row(8, 8)] + [row(10 + i, 8, callees=[1]) for i in range(2)]
        doc = ready_queue.build(rows, {'target_build_id': 'b', 'functions': []})
        self.assertEqual(doc['hubs'], [{'rva': '0x1', 'size': 8, 'blocks': 2, 'unlocks': 2, 'unlock': 2.0,
                                        'missing': ['0x9'], 'hub_rank': 1}])
        self.assertEqual([e['rva'] for e in doc['entries']], ['0x8'])
        self.assertEqual(doc['schema_version'], 1)


class Feeding(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        (self.root / 'data').mkdir()
        (self.root / 'reconstruction/forms').mkdir(parents=True)
        (self.root / 'data/progress.json').write_text(json.dumps({'target_build_id': 'b', 'functions': []}))
        self.data = {'target_build_id': 'b', 'functions': [
            dict(rva=0x1000, name='TESNew::Work', size=12, status='mapped', name_origin='GUESS'),
            dict(rva=0x2000, name='TESNew::Other', size=12, status='mapped', name_origin='GUESS')]}

    def queue(self, build='b'):
        (self.root / ready_queue.QUEUE_PATH).write_text(json.dumps(
            {'build_id': build, 'entries': [{'rva': '0x2000', 'size': 12, 'blocks': 5, 'unlocks': 1}]}))

    def test_load_queue_keys_by_rva_and_ignores_another_build(self):
        self.assertEqual(ready_queue.load_queue(self.root), {})
        self.queue()
        self.assertEqual(set(ready_queue.load_queue(self.root)), {0x2000})
        self.queue(build='other')
        self.assertEqual(ready_queue.load_queue(self.root), {})

    def test_ready_function_is_offered_before_an_equal_unready_one(self):
        unready = [c['rva'] for c in contrib.candidates(self.root, self.data)]
        self.assertEqual(unready, ['0x1000', '0x2000'])
        self.queue()
        rows = contrib.candidates(self.root, self.data, ready=ready_queue.load_queue(self.root))
        self.assertEqual([c['rva'] for c in rows], ['0x2000', '0x1000'])
        self.assertEqual([c['callee_ready'] for c in rows], [True, False])

    def test_default_publication_keeps_later_shards_visible_to_class_search(self):
        table = self.root / 'table.jsonl'
        table.write_text('\n'.join(json.dumps(item) for item in [row(0x1000, 12), row(0x2000, 300)]))
        self.data['functions'][1]['size'] = 300
        with patch.object(ready_queue, 'ROWS_PER_PART', 1):
            self.assertEqual(ready_queue.main(['--repo', str(self.root), '--function-table', str(table)]), 0)
        queue = ready_queue.load_queue(self.root)
        self.assertEqual(list(queue), [0x1000, 0x2000])
        rows = contrib.candidates(self.root, self.data, class_filter=contrib.re.compile('^TESNew$'), ready=queue)
        self.assertEqual([c['callee_ready'] for c in rows], [True, True])
        manifest = json.loads((self.root / ready_queue.QUEUE_PATH).read_text())
        (self.root / manifest['parts'][1]['path']).unlink()
        self.assertEqual(ready_queue.load_queue(self.root), {})

    def test_published_hubs_load_separately_and_are_never_callee_ready(self):
        (self.root / ready_queue.QUEUE_PATH).write_text(json.dumps(
            {'build_id': 'b', 'entries': [{'rva': '0x2000', 'size': 12, 'blocks': 5, 'unlocks': 1}],
             'hubs': [{'rva': '0x1000', 'size': 12, 'blocks': 9, 'unlock': 9.0, 'hub_rank': 1, 'missing': ['0x9']}]}))
        self.assertEqual(set(ready_queue.load_queue(self.root)), {0x2000})
        self.assertEqual(set(ready_queue.load_hubs(self.root)), {0x1000})
        self.data['functions'] += [dict(rva=0x3000, name='TESNew::Third', size=12, status='mapped', name_origin='GUESS')]
        ready = {0x2000: {'blocks': 5}, 0x3000: {'blocks': 1, 'unlock_rank': 1}}
        rows = contrib.candidates(self.root, self.data, ready=ready, hubs=ready_queue.load_hubs(self.root))
        self.assertEqual([(c['rva'], c['callee_ready'], c['hub_missing']) for c in rows],
                         [('0x3000', True, None), ('0x1000', False, 1), ('0x2000', True, None)])

    def test_unlock_rank_beats_size_band_among_ready_functions(self):
        self.data['functions'] += [dict(rva=0x3000, name='TESNew::Big', size=400, status='mapped', name_origin='GUESS')]
        ready = {0x2000: {'blocks': 9}, 0x3000: {'blocks': 1, 'unlock_rank': 1}}
        rows = contrib.candidates(self.root, self.data, ready=ready)
        self.assertEqual([c['rva'] for c in rows], ['0x3000', '0x2000', '0x1000'])


if __name__ == '__main__':
    unittest.main()
