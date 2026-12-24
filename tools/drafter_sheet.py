#!/usr/bin/env python3
"""Compact task facts, without including listings or decompiler output."""
import json
from pathlib import Path
import unit_skeleton


def rva_value(value):
    return value if isinstance(value, int) else int(value, 16)


def task_for(roots, rva):
    found = []
    for root in roots:
        for path in Path(root).glob('**/task.json'):
            try:
                task = json.loads(path.read_text())
                if any(rva_value(f['rva']) == rva for f in task.get('functions', [])):
                    found.append(path.parent)
            except (OSError, ValueError, KeyError, TypeError):
                continue
    return sorted(set(found))


# Compiler-generated helpers of a static: the function table's kind -> decoration prefix.
STATIC_HELPER_PREFIX = {'static-initializer': '??__E', 'teardown': '??__F'}


def static_helper_lines(kind):
    """Guidance for a function the table marks as a compiler-generated static initialiser or teardown."""
    prefix = STATIC_HELPER_PREFIX[kind]
    role = 'initialiser' if kind == 'static-initializer' else 'teardown (the destructor registered with atexit)'
    return [
        f'Static helper ({kind}): the target is the compiler-generated {role}, not a function you write.',
        'Write the honest source: a namespace-scope static global in the unit whose initialisation and '
        'destruction the compiler turns into the helper; do not fake it with a hand-written function.',
        f'Name the helper in the unit: `// CI hash: 0x<rva> {prefix}<global>@@YAXXZ` (decorated; `{prefix}` is the '
        f'prefix for this kind). The helper is static in the object, so `./sr compare` and the bots compare it '
        'through the internal boundary on its own.',
        *(['If the static belongs inside a function, write it in that real function; its teardown is named '
           '`??__F<static>@?<scope>??<function>@YAXXZ` (docs/contributor-card.md).'] if kind == 'teardown' else []),
        'The hash masks relocation fields, so an initialiser/registration helper and a teardown of equal size can '
        'hash alike; name the one of this kind, not its twin, or the second host matches another function.']


def render(repo, task_dir, rva, max_chars=8000, kind=None):
    task_dir = Path(task_dir)
    task = json.loads((task_dir / 'task.json').read_text())
    matches = [f for f in task.get('functions', []) if rva_value(f['rva']) == rva]
    if not matches:
        raise ValueError(f'0x{rva:x} is not in {task_dir}/task.json')
    fn = matches[0]
    lines = [f'0x{rva:x}: {fn.get("community_name", "unknown name")} ({fn.get("size", "unknown")} bytes)',
             f'Build: {task.get("build_id", "unknown")}; unit: {task.get("compiled", "unknown")}; recipe: {task.get("recipe", "unknown")}',
             f'Task: {task_dir}; compared symbol: {fn.get("symbol", "unbound")}',
             f'Attempt: tools/verifier/attempt {task_dir}',
             f'Bind hints: {task_dir / "bind-hints.json"} (use only references in the pack).']
    kind = kind or fn.get('kind')
    if kind in STATIC_HELPER_PREFIX:
        lines.extend(static_helper_lines(kind))
    pack = Path(fn['pack']) if fn.get('pack') else None
    if pack and not pack.is_absolute():
        pack = Path(repo) / pack
    if pack:
        readme = pack / 'README.md'
        if readme.is_file():
            text = readme.read_text()
            for section in ('Calling and return convention', 'References leaving the function'):
                part = unit_skeleton.readme_section(text, section)
                if part:
                    lines.extend([f'{section}:', part])
        lines.append(f'Private pack: {pack}; read locally only.')
    sibling = task_dir / 'sibling.md'
    if sibling.is_file():
        lines.extend(['Sibling leads (not match evidence):', sibling.read_text().strip()])
    x64 = task_dir / 'sibling_x64.json'
    if x64.is_file():
        record = json.loads(x64.read_text())
        leads = (record.get('functions') or {}).get(f'0x{rva:x}', {})
        candidates = leads.get('candidates') or []
        if candidates:
            lead = candidates[0]
            lines.append('Sibling x64 lead: ' + ' '.join(str(lead.get(k, '')) for k in
                         ('game', 'name', 'file', 'line', 'score')) +
                         (' exact_shape' if lead.get('exact_shape') else ''))
        lines.append(f'Further sibling x64 leads: {x64}; inspect exact_shape first.')
    lines.append('Layouts: ./sr facts 0x%x; python3 tools/header_index.py --class <Class>' % rva)
    text = '\n'.join(lines) + '\n'
    if len(text) > max_chars:
        suffix = f'\n[Sheet truncated; details remain in {task_dir} and the pack.]\n'
        text = text[:max_chars - len(suffix)].rsplit('\n', 1)[0] + suffix
    return text
