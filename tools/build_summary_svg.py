#!/usr/bin/env python3
"""Render docs/summary.svg, the README's first picture: matched, left to do and matched today.

    python3 tools/build_summary_svg.py

"Today" is the UTC day, read from first-parent Git history, so this picture follows the clock and is not one that
tools/check.py compares. `.github/workflows/refresh-trend.yml` redraws it after each push to main and at midnight UTC.
Every number counts the same functions: those in the measured denominator of data/scope.json.
"""
from datetime import datetime, timezone
from pathlib import Path
import subprocess

import build_progress_svg as progress_svg
import picture_style as look
import progress_io

ROOT = Path(__file__).resolve().parents[1]
OUTPUT = 'docs/summary.svg'
DATA = 'data/progress.json'


def counted(progress, bucket_of):
    """rva -> size of the pinned build's matched functions inside the denominator."""
    build = progress['target_build_id']
    return {fn['rva']: fn['size'] for fn in progress['functions'] if fn['status'] == 'matched'
            and fn['build_id'] == build and bucket_of(fn['rva']) not in progress_svg.OUTSIDE_DENOMINATOR}


def before(day, root=ROOT):
    """The inventory as main held it when the UTC `day` began, or None when history starts later."""
    log = subprocess.check_output(['git', 'log', '--first-parent', '--format=%H %cI', 'HEAD', '--', DATA], cwd=root, text=True)
    for line in log.splitlines():
        commit, stamp = line.split()
        if datetime.fromisoformat(stamp).astimezone(timezone.utc).date() < day:
            return progress_io.loads(subprocess.check_output(['git', 'show', f'{commit}:{DATA}'], cwd=root))
    return None


def size(n):
    return f'{n / 1e6:.2f} MB' if n >= 1e6 else f'{n / 1e3:.1f} KB'


def render(now, earlier, denominator, day):
    """`now` and `earlier` map rva to size; `earlier` is None when the start of the day is unknown."""
    functions, code = len(now), sum(now.values())
    all_functions, all_code = denominator['functions'], denominator['bytes']
    new = [n for rva, n in now.items() if rva not in earlier] if earlier is not None else None
    tiles = (('Functions matched', f'{functions:,}', f'of {all_functions:,}'),
             ('Bytes matched', size(code), f'of {size(all_code)}'),
             ('Still to do', f'{max(0, all_functions - functions):,}', f'functions · {size(max(0, all_code - code))}'),
             ('Matched today', '–' if new is None else f'+{len(new):,}',
              f'{day:%b} {day.day} UTC' if new is None else f'{size(sum(new))} · {day:%b} {day.day} UTC'))
    body = []
    for i, (label, value, note) in enumerate(tiles):
        x = 126 + 196 * i
        if i:
            body.append(f'<path d="M{x - 98} 92V182" stroke="{look.FAINT}"/>')
        body.append(f'<text class="h m" x="{x}" y="104">{label.upper()}</text><text class="v m" x="{x}" y="147">{value}</text>'
                    f'<text class="h m" x="{x}" y="175">{note}</text>')
    for y, label, part, whole in ((204, 'Functions', functions, all_functions), (240, 'Bytes', code, all_code)):
        body.append(f'<text x="48" y="{y + 18}">{label}</text>' + look.bar(150, y, 560, 24, part, whole)
                    + f'<text class="n e" x="792" y="{y + 18}">{progress_svg.pct(part, whole)}</text>')
    return look.framed(290, 'Reconstruction progress', 'Reconstruction progress', body)


def main():
    progress, scope = progress_svg.load(ROOT)
    bucket_of = progress_svg.bucket_of(scope['map'])
    day = datetime.now(timezone.utc).date()
    earlier = before(day)
    svg = render(counted(progress, bucket_of), None if earlier is None else counted(earlier, bucket_of),
                 scope['denominators']['functions_excluding_funclets_and_thunks'], day)
    (ROOT / OUTPUT).write_text(svg, encoding='utf-8', newline='\n')
    print(f'Wrote {OUTPUT}')


if __name__ == '__main__':
    main()
