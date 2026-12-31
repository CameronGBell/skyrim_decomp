"""Keep a PR's finished whole-unit comparisons across heads and slot changes."""
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import tempfile
import time
from typing import NamedTuple

import bind
import compare_batch
import compare_lambda
import digest_v2
import disasm
import pipeline
import reuse_confirms
import runners
import target_hashes
import tool_closure
import toolsets
import verify_function
from check_source_digest import source_digest_cache

# The bot exports and checks the evidence from its own checkout. The worker runs in the PR slot,
# which can be on a different revision. Name the subprocesses and dynamically selected engines.
BOT_ROOTS = ('reuse_compares', 'export_pack', 'bounded_run')
COMPARE_ROOTS = BOT_ROOTS + ('verifier/attempt', 'compare_batch', 'host_agent', 'unit_build', 'verifier/align.py',
                             'verify_function', 'compare', 'compare_runtime', 'compare_signed',
                             'compare_lambda', 'compare_internal')
COMPARE_CUTS = frozenset({
    # Only planning asks open_claim_rvas about other contributors. Export and binding never do.
    ('export_pack', 'contrib'),
})

MARK = '.compare.json'
ERRORS = (OSError, ValueError, KeyError, TypeError, AttributeError, IndexError, RecursionError,
          pipeline.PipelineError, runners.RunnerError)


class Inputs(NamedTuple):
    key: str
    task: dict
    closure: list
    files: dict


def digest(value):
    return hashlib.sha256(json.dumps(value, sort_keys=True, allow_nan=False).encode()).hexdigest()


def optional(path):
    try:
        return pipeline.sha256_file(path)
    except FileNotFoundError:
        return None


def description(directory):
    info = json.loads((directory / 'task.json').read_text())
    # The export names this slot's brief. Neither that path nor the task number goes into a function report.
    if info.pop('task_id') != directory.name or info['export'].pop('brief') != f'.local/tasks/{directory.name}/BRIEF.md':
        raise ValueError('wrong task')
    return info


def packs(root, info):
    out = []
    for fn in info['functions']:
        if fn.get('role') == 'regression' and fn['pack'] is None:
            continue
        path = root / fn['pack']
        pack = json.loads((path / 'pack.json').read_text())
        pack.pop('timing_seconds', None)
        out.append((pack, optional(path / 'listing.txt')))
    return digest(out)


def inputs(root, directory, common, rows):
    # Binding can change every function name, the private map and the hints. Compare exports
    # before binding, then check the bound files separately against the finished run.
    info = description(directory)
    if (info['symbols'] != 'symbols.json' or info['export']['task_schema'] != 1
            or set(info) - {'compiled', 'build_id', 'recipe', 'symbols', 'functions', 'export', 'max_attempts'}
            or set(info['export']) - {'task_schema', 'generator', 'target_image_sha256', 'unit_already_records', 'class_material'}):
        raise ValueError('not an ordinary export')
    task = pipeline.load_task(directory, root)
    files, closure = pipeline.unit_manifest(task, root, materialize_evidence=False)
    if pipeline.compiler_include_problem(task, root):
        raise ValueError('unresolved include')
    targets = [rows[f['rva']] for f in task['functions']]
    if any(f['size'] != row['size'] for f, row in zip(task['functions'], targets)):
        raise ValueError('target size differs')
    spec = compare_batch.spec_key(dict(task, task_id='unit'), files, 'attempt')
    header = (root / task['compiled']).with_suffix('.h')
    key = digest([common, spec, info, targets, closure, optional(header),
                  optional(directory / bind.HINTS), packs(root, info)])
    return Inputs(key, task, closure, files)


def evidence(root, directory, expected, when):
    """Bind the output to the original run even if another slot replaces files during the copy."""
    key, task, _, files = expected
    folder = directory / 'attempts/001'
    info = description(directory)
    if info['symbols'] != 'symbols.json':
        raise ValueError('not the private comparison map')
    names = ['attempts.jsonl', 'attempts/001/result.json', 'attempts/001/attempt.txt']
    for fn in task['functions']:
        names.extend(f"attempts/001/{hex(fn['rva'])}/{name}" for name in ('report.json', 'build-record.json'))
    if (list(folder.parent.iterdir()) != [folder] or (folder / 'error.json').exists()
            or {p.parent.name for p in folder.glob('*/report.json')} != {hex(f['rva']) for f in task['functions']}):
        raise ValueError('not a single whole-unit attempt')
    # The packs are shared between slots. Check them and the host files again after the run and after copying.
    bound = {**files, pipeline.PRIVATE_SYMBOLS: directory / 'symbols.json'}
    spec = compare_batch.spec_key(dict(task, task_id='unit'), bound, 'attempt')
    return digest([key, when, info, spec, packs(root, info), optional(directory / bind.HINTS),
                   {name: pipeline.sha256_file(directory / name) for name in names}])


def passed(root, directory, expected, hosts, image):
    _, original, closure, _ = expected
    revision = digest_v2.tu_digest(root, closure, 'tu-sha256-v2')
    task = pipeline.load_task(directory, root)
    folder = directory / 'attempts/001'
    log = json.loads((directory / 'attempts.jsonl').read_text())
    result = json.loads((folder / 'result.json').read_text())
    facts = result['host_facts']
    pins = toolsets.read_pin_file(root / toolsets.pin_path(task['toolset']))
    recipe = json.loads((root / task['recipe']).read_text())
    sha = pipeline.sha256_file(root / task['recipe'])
    symbols = pipeline.sha256_file(directory / 'symbols.json')
    if (any(task[k] != original[k] for k in ('compiled', 'recipe', 'build_id', 'toolset'))
            or facts['toolchain_check'] not in ('checked', 'cached')
            or log['attempt'] != 1 or log['exit'] != 0 or log['runner'] != result['host']
            or hosts[result['host']] != facts['loader'] or facts['compiler_sha256'] != pins
            or pins['cl.exe'] != recipe['compiler']['binary_sha256']
            or log['source_revision'] != revision or result['source_revision'] != revision
            or [dict(f, symbol=None) for f in task['functions']] != [dict(f, symbol=None) for f in original['functions']]
            or not reuse_confirms.complete(folder, task)):
        return False
    obj = (folder / 'candidate.obj').read_bytes()
    rows = []
    for fn in task['functions']:
        sub = folder / hex(fn['rva'])
        report = verify_function.check_report(json.loads((sub / 'report.json').read_text()))
        build = json.loads((sub / 'build-record.json').read_text())
        opened = build['environment']['show_includes']
        engine = compare_lambda.select(fn, obj)
        cov = report['coverage']
        if (report['comparator'] != dict(version=engine.COMPARATOR_VERSION, source_sha256=engine.comparator_source_sha256())
                or report['task_id'] != f"{task['build_id']}-{hex(fn['rva'])}"
                or report['report_schema'] != engine.REPORT_SCHEMA or report['contract_version'] != engine.CONTRACT_VERSION
                or report['source'] != dict(path=task['compiled'], source_revision=revision)
                or report['target'] != dict(image_sha256=image, expected_image_sha256=image)
                or report['recipe'] != dict(recipe_sha256=sha, compiler_binary_sha256=pins['cl.exe'],
                                            compiler_version=recipe['compiler']['version'], flags=recipe['flags'])
                or report['symbol_map_sha256'] != symbols or build['object_sha256'] != result['object_sha256']
                or build['recipe_sha256'] != sha or build['source_revision'] != revision
                or build['source_path'] != task['compiled']
                or opened['equals_closure'] is not True or opened['repository_files'] != closure
                or cov['code_bytes_total'] != fn['size']
                or cov['code_bytes_exact'] + cov['code_bytes_by_reference'] != fn['size']
                or cov['unwind'] not in ('covered', 'none-in-range')):
            return False
        rows.append(dict(rva=fn['rva'], result='pass', reason='all-checks-passed'))
    return rows == result['functions']


def adopt(root, directory, expected, hosts, image, source, mark):
    # Stage beside the fresh export. A broken copy must leave the ordinary attempt its original inputs.
    with tempfile.TemporaryDirectory(dir=directory.parent, ignore_cleanup_errors=True) as tmp:
        stage = Path(tmp) / directory.name
        shutil.copytree(directory, stage)
        info = description(source)
        # Record building switches to a public map. Restore the private one the report actually hashed.
        if re.fullmatch(r'reports/[^/]+/unit-symbols/[0-9a-f]{64}\.json', info['symbols']):
            info['symbols'] = 'symbols.json'
        info['export']['brief'] = f'.local/tasks/{stage.name}/BRIEF.md'
        (stage / 'task.json').write_text(json.dumps(dict(info, task_id=stage.name), indent=2) + '\n')
        (stage / bind.HINTS).unlink(missing_ok=True)
        for name in ('symbols.json', 'attempts.jsonl', bind.HINTS, MARK):
            if name != bind.HINTS or (source / name).is_file():
                shutil.copy2(source / name, stage / name)
        shutil.copytree(source / 'attempts', stage / 'attempts')
        if (json.loads((stage / MARK).read_text()) != mark
                or evidence(root, stage, expected, mark['when']) != mark['proof']
                or not passed(root, stage, expected, hosts, image)):
            return False
        original = Path(tmp) / 'export'
        directory.rename(original)
        try:
            stage.rename(directory)
        except OSError:
            original.rename(directory)
            raise
    return True


def prepare(root, tasks, donors, image, invocation):
    """Return the original inputs to mark on completion, and the tasks already satisfied."""
    pending, reused = {}, set()
    if not image or not tasks:
        return pending, reused
    try:
        image_sha = hashlib.sha256(image).hexdigest()
        if image_sha != json.loads((root / 'builds/target.json').read_text())['image_sha256']:
            return pending, reused
        config = runners.load()
        hosts = {h['host_id']: h['loader'] for h in config['hosts'].values() if h['backend'] in ('local', 'ssh')}
        rows = {row['rva']: row for row in target_hashes.load_manifest(root)['functions']}
        local = pipeline.load_config(tasks[0], root)
        helpers = [bind.find_undname(local.get('objdump')), disasm.find_objdump(local.get('objdump'))]
        slot = tool_closure.digest(root, COMPARE_ROOTS, cuts=COMPARE_CUTS)
        bot = tool_closure.digest(Path(__file__).resolve().parents[2], BOT_ROOTS, cuts=COMPARE_CUTS)
        common = digest([slot.hex(), bot.hex(), config, local, invocation, dict(os.environ),
                         [pipeline.sha256_file(path) if path else None for path in helpers],
                         pipeline.sha256_file(root / bind.CRT_DEFAULTS),
                         pipeline.sha256_file(os.environ['SR_FUNCTION_TABLE'])])
    except (*ERRORS, SyntaxError):
        return pending, reused
    newest, uncertain = {}, {}
    for source in donors:
        if not re.fullmatch(r'prbot-[0-9]+-[0-9a-f]{8}-[0-9]+', source.name):
            continue
        try:
            mark = json.loads((source / MARK).read_text())
            if set(mark) != {'when', 'key', 'proof'} or not isinstance(mark['when'], (float, int)):
                raise ValueError('unknown comparison mark')
            key = mark['key']
            rank = (mark['when'], not mark['proof'])
            if key not in newest or rank > newest[key][0]:
                newest[key] = (rank, source, mark)
        except ERRORS:
            # A broken mark could hide a newer failure of this unit.
            try:
                cpp = description(source)['compiled']
                log = source / 'attempts.jsonl'
                changed = (log if log.exists() else source).stat().st_mtime
                uncertain[cpp] = max(uncertain.get(cpp, 0), changed)
            except ERRORS:
                continue
    with source_digest_cache():
        for directory in tasks:
            try:
                expected = inputs(root, directory, common, rows)
                pending[directory] = expected
                if expected.key not in newest:
                    continue
                (when, failed), source, mark = newest[expected.key]
                if (not failed and when > uncertain.get(expected.task['compiled'], 0)
                        and 0 <= time.time() - when <= compare_batch.CONFIRM_MAX_AGE
                        and adopt(root, directory, expected, hosts, image_sha, source, mark)):
                    reused.add(directory)
            except ERRORS:
                continue
    return pending, reused


def finished(root, directory, expected, code):
    """Even a failed run supersedes an older pass. Never give a copied run a new completion time."""
    if not expected:
        return
    mark = dict(key=expected.key, when=time.time(), proof=None)
    if code == 0:
        try:
            mark['proof'] = evidence(root, directory, expected, mark['when'])
        except ERRORS:
            pass
    try:
        tmp = directory / (MARK + '.tmp')
        tmp.write_text(json.dumps(mark))
        tmp.replace(directory / MARK)
    except OSError:
        pass
