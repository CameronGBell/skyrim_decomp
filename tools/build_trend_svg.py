#!/usr/bin/env python3
"""Render docs/progress-trend.svg, the README's daily progress: both running totals and the bytes each day added.

    python3 tools/build_trend_svg.py

One inventory is read per UTC day, the last that main held, so a full history takes seconds. Like docs/summary.svg it
counts only functions in the measured denominator, and a day's new bytes are what it held at its end and not before.
Which models and tools wrote the code is on the report site (tools/build_model_trend.py, tools/site_charts.py).
"""
from concurrent.futures import ThreadPoolExecutor
from datetime import date, datetime, timedelta, timezone
from math import ceil
from pathlib import Path
import subprocess

import build_model_trend as trend
import build_progress_svg as progress_svg
import build_summary_svg as summary
import picture_style as look
import progress_io

ROOT = Path(__file__).resolve().parents[1]
OUTPUT = 'docs/progress-trend.svg'
DATE_ROOM = 60  # a date label is about 45 wide


def last_commits(root=ROOT):
    """UTC day -> the last first-parent commit that changed the inventory that day, oldest day first."""
    if subprocess.check_output(['git', 'rev-parse', '--is-shallow-repository'], cwd=root, text=True).strip() != 'false':
        raise ValueError('A full Git history is required; this checkout is shallow.')
    log = subprocess.check_output(['git', 'log', '--first-parent', '--reverse', '--format=%H %cI', 'HEAD', '--', summary.DATA],
                                  cwd=root, text=True)
    days = {}
    for line in log.splitlines():
        commit, stamp = line.split()
        days[datetime.fromisoformat(stamp).astimezone(timezone.utc).date().isoformat()] = commit
    return dict(sorted(days.items()))


def daily(inventories):
    """Rows per day from (day, rva -> size) pairs in order."""
    rows, before = {}, {}
    for day, now in inventories:
        rows[day] = dict(bytes=sum(now.values()), functions=len(now),
                         new=sum(size for rva, size in now.items() if rva not in before))
        before = now
    return rows


def scale(top):
    """(step, end) of an axis from zero: a round step that covers `top` in at most five parts."""
    size = 1
    while True:
        for step in (size, 2 * size, 5 * size):
            if step * 5 >= top:
                return step, step * max(1, -(-top // step))
        size *= 10


def amount(n):
    return f'{n / 1e6:g} MB' if n >= 1e6 else f'{n / 1e3:g} KB' if n else '0'


def thousands(n):
    return f'{n / 1e3:g}K' if n >= 1e3 else f'{n:g}'


class Axes:
    """One chart's plot area: a labelled scale from zero, and days placed by the calendar."""
    def __init__(self, x, y, w, h, days, top, label):
        self.x, self.y, self.w, self.h, self.days = x, y, w, h, days
        self.slot = w / len(days)
        step, self.end = scale(top)
        self.out = []
        for value in range(0, self.end + 1, step):
            at = self.up(value)
            self.out.append(f'<path d="M{x} {at:.1f}H{x + w}" stroke="{look.FAINT}" opacity=".6"/>'
                            f'<text class="h e" x="{x - 8}" y="{at + 5:.1f}">{label(value)}</text>')
        # Whole weeks apart with room for each date, counted back so the last day drawn always has its own.
        every = 7 * ceil(DATE_ROOM / (7 * self.slot))
        for i in range(len(days) - 1, -1, -every):
            self.out.append(f'<text class="h m" x="{self.across(i):.1f}" y="{y + h + 22}">{days[i]:%b} {days[i].day}</text>')

    def up(self, value):
        return self.y + self.h - self.h * value / self.end

    def across(self, i):
        return self.x + self.slot * (i + .5)


def line_chart(x, title, days, values, label, last):
    """A running total: one line from zero with its latest value written at the end."""
    axes = Axes(x + 52, 122, 312, 150, days, max(values), label)
    points = [(axes.across(i), axes.up(v)) for i, v in enumerate(values)]
    path = 'L'.join(f'{px:.1f} {py:.1f}' for px, py in points)
    ex, ey = points[-1]
    return [f'<text class="n" x="{x}" y="102">{title}</text>', *axes.out,
            f'<path d="M{points[0][0]:.1f} {axes.up(0):.1f}L{path}L{ex:.1f} {axes.up(0):.1f}Z" fill="#96c8ec" opacity=".14"/>',
            f'<path d="M{path}" fill="none" stroke="#dbefff" stroke-width="2.5" stroke-linejoin="round"/>',
            f'<path d="M{ex:.1f} {ey - 6:.1f}l6 6l-6 6l-6 -6Z" fill="#fff"/>',
            f'<text class="n e" x="{ex - 10:.1f}" y="{ey - 8:.1f}">{last}</text>']


def render(rows):
    """docs/progress-trend.svg: both running totals and the bytes each day added."""
    name = 'Daily progress'
    if not rows:
        return look.framed(130, name, name, ['<text class="m" x="420" y="100">No accepted functions recorded.</text>'])
    first, final = (date.fromisoformat(day) for day in (min(rows), max(rows)))
    days = [first + timedelta(n) for n in range((final - first).days + 1)]
    code, functions, new = [], [], []
    for day in days:
        # A day without a change to the inventory keeps the totals and adds nothing.
        row = rows.get(day.isoformat())
        code.append(row['bytes'] if row else code[-1])
        functions.append(row['functions'] if row else functions[-1])
        new.append(row['new'] if row else 0)
    body = line_chart(44, 'BYTES MATCHED', days, code, amount, f'{code[-1] / 1e6:.2f} MB')
    body += line_chart(428, 'FUNCTIONS MATCHED', days, functions, thousands, f'{functions[-1]:,}')
    limit = trend.chart_limit(new)
    axes = Axes(104, 356, 688, 170, days, int(limit), amount)
    body += ['<text class="n" x="44" y="336">NEW BYTES PER DAY</text>', *axes.out]
    wide = axes.slot * .68
    for i, value in enumerate(new):
        if not value:
            continue
        left, top, base = axes.across(i) - wide / 2, axes.up(min(value, axes.end)), axes.up(0)
        tip = min(4, base - top)
        body.append(f'<path d="M{left:.1f} {base:.1f}V{top + tip:.1f}L{left + wide / 2:.1f} {top:.1f}L{left + wide:.1f} {top + tip:.1f}V{base:.1f}Z" '
                    'fill="url(#fill)"/>')
        if value > axes.end:
            body.append(f'<path class="cut" d="M{left - 2:.1f} {top + 16:.1f}l{wide + 4:.1f} -6" stroke="#0b0c0d" stroke-width="3"/>'
                        f'<text class="n m" x="{axes.across(i):.1f}" y="{top - 6:.1f}">{value / 1e6:.2f} MB</text>')
    return look.framed(574, name, name, body)


def main():
    bucket_of = progress_svg.bucket_of(progress_svg.tracked_map(ROOT))

    def held(commit):
        return summary.counted(progress_io.loads(subprocess.check_output(['git', 'show', f'{commit}:{summary.DATA}'], cwd=ROOT)),
                               bucket_of)
    days = last_commits()
    with ThreadPoolExecutor(4) as pool:
        rows = daily(zip(days, pool.map(held, days.values())))
    (ROOT / OUTPUT).write_text(render(rows), encoding='utf-8', newline='\n')
    print(f'Wrote {OUTPUT}: {len(rows)} days')


if __name__ == '__main__':
    main()
