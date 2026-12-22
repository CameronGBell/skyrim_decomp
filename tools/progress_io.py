"""The one reader and writer of data/progress.json (issue #3116).

    import progress_io
    data = progress_io.load(root / progress_io.PROGRESS)     # or loads(text) for `git show` output
    progress_io.write(root / progress_io.PROGRESS, data)

Every reader goes through `load`, `loads` or `unpack`, and always sees full rows. On disk the file has one of
three forms, each with its top-level keys indented and **one compact row per line** inside `functions`, so a
diff, a merge and `git blame` work row by row:

1. rows exactly as readers see them (no `row_format` key);
2. `row_format: 2`: the text of `name_source` moves to the top-level `name_sources` table. The row holds
   `@<code>`, and the table maps the code to the text, with `{rva}` standing for the row's own address. The code
   is the start of the text's SHA-256, so it never depends on the other rows. A text that starts with `@` is
   written with a second `@`. Every other field stays, so a tool older than this loader still works on it;
3. `row_format: 3`: form 2 without what the rest of the file already says: `build_id` when it is the top-level
   `target_build_id`, `id` when it is `<build_id>-0x<rva>`, and `report` when it equals `evidence`. A row that
   cites a record under `reports/` as evidence but has no `report` says so with `"report":null`. An older tool
   does not work on this form.

A value that does not follow from its rule is written out, and every row is unpacked again and compared before
anything is written, so nothing can be lost silently.

`write` never goes back to an earlier form: it uses the later one of `WRITE_FORM` and the form the file has. The
PR bot's next record commit therefore converts the file after `WRITE_FORM` moves, and nothing has to be timed
around it. docs/progress-format.md has the order of the two steps. By hand:

    python3 tools/progress_io.py              # rewrite canonically, as `write` does
    python3 tools/progress_io.py --form 3     # rewrite in one given form

`tools/check.py` refuses a `data/progress.json` that is not exactly what `write` produces for its data in the
form it has.

The family generators (`tools/*_generate*.py` and similar) read the file themselves and write it with
`json.dumps(indent=2)` on purpose: accepted family specs pin each generator's SHA-256
(`reports/*/families/*.json`, `parameter_source`), so editing one would break its family's provenance. Run
`python3 tools/progress_io.py` once after one; on form 3, run it with `--form 2` before as well.
"""
import hashlib
import json
import os
from pathlib import Path
import re

PROGRESS = 'data/progress.json'
ROW_KEY = 'functions'
FORMAT_KEY = 'row_format'
SOURCES_KEY = 'name_sources'
FULL, NAMES, SHORT = FORMS = (1, 2, 3)
# Move this to SHORT only once every bot host runs a revision with this loader (docs/progress-format.md): the
# bot runs tools/ghidra/export_pack.py from its own checkout, and an older one stops on rows without an `id`.
WRITE_FORM = NAMES
CODE_LENGTH = 8
PLACEHOLDER = '{rva}'
RECORDS = 'reports/'
# In both layouts a writer can leave behind (one row per line, or json.dumps(indent=2)) the marker is a line
# of its own, and a string never holds a raw newline, so this cannot match inside a value.
FORM_MARK = re.compile(rb'(?m)^  "' + FORMAT_KEY.encode() + rb'": (\d+)')


def _value(value):
    return json.dumps(value, ensure_ascii=False, indent=2).replace('\n', '\n  ')


def _template(row):
    """The row's name_source with its own address factored out, or None when it is written as it stands."""
    text = row.get('name_source')
    if not isinstance(text, str) or len(text) <= CODE_LENGTH + 1:
        return None
    if PLACEHOLDER in text:
        return None  # the placeholder would be replaced on reading
    return text.replace(f'0x{row["rva"]:x}', PLACEHOLDER)


def _code(template):
    return hashlib.sha256(template.encode('utf-8')).hexdigest()[:CODE_LENGTH]


def _pack_row(row, build, table, form):
    out = dict(row)
    template = _template(row)
    code = _code(template) if template is not None else None
    if code is not None and table.get(code) == template:
        out['name_source'] = '@' + code
    elif isinstance(row.get('name_source'), str) and row['name_source'].startswith('@'):
        out['name_source'] = '@' + row['name_source']
    if form == NAMES:
        return out
    if 'build_id' in row and row['build_id'] == build:
        del out['build_id']
    if 'id' in row and row['id'] == f'{row.get("build_id")}-0x{row["rva"]:x}':
        del out['id']
    evidence = row.get('evidence')
    if isinstance(evidence, str) and evidence.startswith(RECORDS):
        if 'report' not in row:
            out['report'] = None
        elif row['report'] == evidence:
            del out['report']
    return out


def _unpack_row(row, build, table, form):
    """The full row; values that are present always win, so a full row passes through unchanged."""
    out = {}
    if form == SHORT:
        build_id = row.get('build_id', build)
        out['id'] = row['id'] if 'id' in row else f'{build_id}-0x{row["rva"]:x}'
        out['build_id'] = build_id
    for key, value in row.items():
        if form == SHORT and key == 'report' and value is None:
            continue
        if key == 'name_source' and isinstance(value, str) and value.startswith('@'):
            if value.startswith('@@'):
                value = value[1:]
            elif value[1:] in table:
                value = table[value[1:]].replace(PLACEHOLDER, f'0x{row["rva"]:x}')
            else:
                raise ValueError(f'{PROGRESS}: row 0x{row["rva"]:x} names no entry of {SOURCES_KEY}: {value}')
        out[key] = value
        if (form == SHORT and key == 'evidence' and 'report' not in row
                and isinstance(value, str) and value.startswith(RECORDS)):
            out['report'] = value
    return out


def pack(data, form):
    """An inventory document in `form`. Raises ValueError for a row the form cannot hold exactly."""
    if form not in FORMS:
        raise ValueError(f'{PROGRESS}: no form {form!r}')
    if form == FULL:
        return data
    if FORMAT_KEY in data or SOURCES_KEY in data:
        raise ValueError(f'{PROGRESS}: the document is already packed')
    build = data.get('target_build_id')
    table, clashes = {}, set()
    for row in data.get(ROW_KEY) or ():
        template = _template(row)
        if template is not None:
            code = _code(template)
            if table.setdefault(code, template) != template:
                clashes.add(code)
    # Two texts with one code are both written out in their rows, whichever came first.
    table = {code: table[code] for code in sorted(table) if code not in clashes}
    rows = []
    for row in data.get(ROW_KEY) or ():
        packed = _pack_row(row, build, table, form)
        if _unpack_row(packed, build, table, form) != row:
            raise ValueError(f'{PROGRESS}: row 0x{row["rva"]:x} cannot be written in form {form}')
        rows.append(packed)
    return {FORMAT_KEY: form, SOURCES_KEY: table,
            **{key: rows if key == ROW_KEY else value for key, value in data.items()}}


def form_of(data):
    """The form a parsed document is in; 1 for anything without a `row_format`."""
    return data.get(FORMAT_KEY, FULL) if isinstance(data, dict) else FULL


def unpack(data):
    """`data` with full rows. Any parsed JSON value that is not a packed inventory is returned as it is, so
    a tool's general JSON reader can pass everything through here."""
    if not isinstance(data, dict) or FORMAT_KEY not in data:
        return data
    form = data[FORMAT_KEY]
    if form not in (NAMES, SHORT):
        raise ValueError(f'{PROGRESS} has {FORMAT_KEY} {form!r}, which this checkout cannot read; '
                         'update the checkout (git fetch, then merge or rebase onto main)')
    build, table = data.get('target_build_id'), data.get(SOURCES_KEY) or {}
    return {key: [_unpack_row(row, build, table, form) for row in value] if key == ROW_KEY else value
            for key, value in data.items() if key not in (FORMAT_KEY, SOURCES_KEY)}


def dumps(data, form=FULL):
    """The canonical text of an inventory document (a dict whose `functions` is a list of full rows)."""
    data = pack(data, form)
    lines = ['{']
    keys = list(data)
    for i, key in enumerate(keys):
        value = data[key]
        if key == ROW_KEY and isinstance(value, list) and value:
            rows = ',\n'.join(json.dumps(row, ensure_ascii=False, separators=(',', ':')) for row in value)
            text = f'[\n{rows}\n  ]'
        else:
            text = _value(value)
        lines.append(f'  {json.dumps(key, ensure_ascii=False)}: {text}' + (',' if i < len(keys) - 1 else ''))
    lines.append('}')
    return '\n'.join(lines) + '\n'


def loads(text):
    """The inventory document with full rows, from the text or bytes of any form."""
    return unpack(json.loads(text))


def stored(text):
    """The document as it is on disk, with coded rows and the table: only for a tool that judges the coding itself."""
    return json.loads(text)


def load(path):
    return loads(Path(path).read_text(encoding='utf-8'))


def document(text):
    """(document with full rows, whether `text` is canonical in the form it has). ValueError if unreadable."""
    raw = json.loads(text)
    data = unpack(raw)
    try:
        return data, text == dumps(data, form_of(raw))
    except (AttributeError, KeyError, TypeError, ValueError):
        return data, False


def canonical(text):
    """True when `text` is exactly what `write` produces for the document it holds."""
    try:
        return document(text)[1]
    except (AttributeError, KeyError, TypeError, ValueError):
        return False


def file_form(path):
    """The form the file has now; a missing file counts as form 1."""
    path = Path(path)
    mark = FORM_MARK.search(path.read_bytes()) if path.is_file() else None
    return int(mark[1]) if mark else FULL


def write(path, data, form=None):
    """Write `data` (full rows) in the canonical form, beside the file first and then renamed over it, so a
    reader never sees half of it. Without `form` it is the later one of WRITE_FORM and the form the file has."""
    path = Path(path)
    text = dumps(data, max(WRITE_FORM, file_form(path)) if form is None else form)
    tmp = path.with_name(f'{path.name}.{os.getpid()}.tmp')
    tmp.write_text(text, encoding='utf-8', newline='\n')
    os.replace(tmp, path)


def main(argv=None):
    """Rewrite data/progress.json (or the given file) canonically; the data it holds is unchanged."""
    import argparse
    parser = argparse.ArgumentParser(description=main.__doc__)
    parser.add_argument('path', nargs='?', type=Path, default=Path(__file__).resolve().parents[1] / PROGRESS)
    parser.add_argument('--form', type=int, choices=FORMS, help='rewrite in this form')
    args = parser.parse_args(argv)
    path = args.path
    text = path.read_bytes().decode('utf-8')
    raw = json.loads(text)
    data = unpack(raw)
    wanted = args.form or max(WRITE_FORM, form_of(raw))
    if text == dumps(data, wanted):
        print(f'{path}: already canonical')
        return 0
    write(path, data, wanted)
    print(f'{path}: rewritten in form {wanted}, '
          f'{len(text.encode())} -> {path.stat().st_size} bytes')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
