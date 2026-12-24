"""The README's daily progress picture: UTC days, net new bytes, round axes. All data here is synthetic."""
from datetime import date, timedelta
from pathlib import Path
import re
import sys
import unittest
from unittest.mock import patch
import xml.etree.ElementTree as ET

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import build_trend_svg as gen


def words(svg):
    return [node.text for node in ET.fromstring(svg).iter('{http://www.w3.org/2000/svg}text')]


class TrendPicture(unittest.TestCase):
    def test_a_utc_day_ends_with_its_last_commit(self):
        log = ('a 2026-01-01T01:00:00+04:00\nb 2026-01-01T05:00:00+04:00\n'
               'c 2026-01-01T19:30:00-05:00\nd 2026-01-02T09:00:00+00:00\n')
        with patch.object(gen.subprocess, 'check_output', side_effect=['false\n', log]):
            self.assertEqual(gen.last_commits(), {'2025-12-31': 'a', '2026-01-01': 'b', '2026-01-02': 'd'})
        with patch.object(gen.subprocess, 'check_output', return_value='true\n'):
            with self.assertRaisesRegex(ValueError, 'shallow'):
                gen.last_commits()

    def test_new_bytes_are_what_the_day_before_did_not_hold(self):
        rows = gen.daily([('d1', {1: 10}), ('d2', {1: 12, 2: 5}), ('d3', {2: 5})])
        self.assertEqual([(r['bytes'], r['functions'], r['new']) for r in rows.values()], [(10, 1, 10), (17, 2, 5), (5, 1, 0)])

    def test_axes_are_round_and_quiet_days_keep_their_place(self):
        self.assertEqual([gen.scale(n) for n in (0, 5, 84_987, 5_921_819, 683_000)],
                         [(1, 1), (1, 5), (20_000, 100_000), (2_000_000, 6_000_000), (200_000, 800_000)])
        found = words(gen.render({'2026-01-01': dict(bytes=1000, functions=1, new=1000),
                                  '2026-01-15': dict(bytes=3000, functions=2, new=2000)}))
        self.assertEqual([found.count(day) for day in ('Jan 1', 'Jan 8', 'Jan 15')], [3, 3, 3])
        self.assertEqual(words(gen.render({}))[-1], 'No accepted functions recorded.')

    def test_dates_keep_apart_as_the_history_grows(self):
        for count in (1, 43, 95, 200, 800):
            days = [date(2026, 1, 1) + timedelta(n) for n in range(count)]
            for width in (312, 688):
                axes = gen.Axes(0, 0, width, 100, days, 10, str)
                at = sorted(float(x) for x in re.findall(r'class="h m" x="([\d.]+)"', ''.join(axes.out)))
                self.assertAlmostEqual(at[-1], axes.across(count - 1), delta=.1)
                self.assertTrue(all(b - a >= gen.DATE_ROOM - .2 for a, b in zip(at, at[1:])), (count, width))

    def test_a_day_taller_than_the_chart_is_cut_and_says_its_size(self):
        svg = gen.render({f'2026-01-0{i}': dict(bytes=n, functions=1, new=n) for i, n in ((1, 100_000), (2, 120_000), (3, 5_000_000))})
        self.assertEqual(svg.count('class="cut"'), 1)
        self.assertEqual(words(svg).count('5.00 MB'), 2)  # the running total and the cut bar


if __name__ == '__main__':
    unittest.main()
