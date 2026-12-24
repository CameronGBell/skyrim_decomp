"""Ordinary functions whose own symbol, or a symbol their code refers to, contains a compiler lambda name.

MSVC names a lambda `<lambda_` + 32 hex digits + `>`, and the name of a template instantiated over that
lambda contains it (`std::vector<T>::_Resize` does). The archived engines take the digits for leaked
bytes and write no report. They stay unchanged, because match records pin their source hashes.

This engine compares exactly as the engine `compare_signed.select` picks (runtime or signed). Only the
report's leak check differs: a lambda name is allowed when the candidate object's own symbol table holds
it, so it comes from the compiler and never from the target image. Any other long hex run is refused as before.
"""
import hashlib
import importlib.util
from pathlib import Path
import re
import sys

import compare as legacy
import compare_signed
from pecoff import CoffObject, Reject

COMPARATOR_VERSION = '0.6.3-lambda-names'
CONTRACT_VERSION = legacy.CONTRACT_VERSION
REPORT_SCHEMA = legacy.REPORT_SCHEMA
COVERAGE_KEY = 'lambda_names'
LAMBDA_NAME = re.compile(r'<lambda_[0-9a-f]{32}>')


def comparator_source_sha256():
    digest = hashlib.sha256()
    for name in ('compare.py', 'pecoff.py', 'compare_internal.py', 'source_digest.py', 'compare_runtime.py',
                 'compare_signed.py', 'compare_lambda.py'):
        digest.update(name.encode() + b'\0' + Path(__file__).with_name(name).read_bytes())
    return digest.hexdigest()


def without_names(value, allowed=None):
    """`value` (a report or a part of it) with each lambda name shortened; only those in `allowed` when given."""
    if isinstance(value, dict):
        return {k: without_names(v, allowed) for k, v in value.items()}
    if isinstance(value, list):
        return [without_names(v, allowed) for v in value]
    if isinstance(value, str):
        return LAMBDA_NAME.sub(lambda m: '<lambda>' if allowed is None or m[0] in allowed else m[0], value)
    return value


def report_names(report):
    """The lambda names a stored report may hold, for a check that has no object: those of the compared function's
    symbol and its declared aliases, and in a failed report also those the detail names, such as an unbound callee."""
    texts = [(report.get('function') or {}).get('symbol'), *((report.get('coverage') or {}).get('aliases_declared') or [])]
    if report.get('result') != 'pass':
        texts.append(report.get('detail'))
    return {name for text in texts if isinstance(text, str) for name in LAMBDA_NAME.findall(text)}


def names_used(task, object_bytes):
    """The lambda names in the function's own symbol and in the symbols its code refers to."""
    try:
        obj = CoffObject(object_bytes)
        sym, sec = legacy.find_function(obj, task['symbol'])
        texts = [sym.name] + [obj.symbols[rel.symbol].name for rel in sec.relocs]
    except (Reject, KeyError, IndexError):
        # The ordinary engine reports what is wrong with the object or the task.
        return set()
    return {name for text in texts for name in LAMBDA_NAME.findall(text)}


def object_names(object_bytes):
    """Every lambda name in the candidate object's symbol table."""
    try:
        symbols = CoffObject(object_bytes).symbols
    except Reject:
        return set()
    return {name for sym in symbols.values() for name in LAMBDA_NAME.findall(sym.name)}


def select(task, object_bytes):
    """The engine for an ordinary function: this module, or the one `compare_signed.select` picks."""
    return sys.modules[__name__] if names_used(task, object_bytes) else compare_signed.select(task, object_bytes)


def _instance(name):
    """An independent copy of an ordinary engine module that reports as this engine and leaves the leak check to it."""
    spec = importlib.util.spec_from_file_location(f'_lambda_{name}', Path(__file__).with_name(f'{name}.py'))
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    engine = module._engine
    engine.COMPARATOR_VERSION = COMPARATOR_VERSION
    engine.comparator_source_sha256 = comparator_source_sha256
    engine.sanitized = lambda report: report  # `compare` below checks the report before anyone gets it
    return engine


_runtime = _instance('compare_runtime')
_compare = {'compare_runtime': _runtime.compare, 'compare_signed': _instance('compare_signed').compare}


def compare(task, manifest, recipe_bytes, build_record, object_bytes, image_bytes, symbol_map, **options):
    base = compare_signed.select(task, object_bytes)
    report = _compare[Path(base.__file__).stem](task, manifest, recipe_bytes, build_record, object_bytes, image_bytes,
                                                symbol_map, **options)
    report['coverage'][COVERAGE_KEY] = len(names_used(task, object_bytes))
    legacy.sanitized(without_names(report, object_names(object_bytes)))
    return report


_runtime.compare = compare  # the command line of that instance runs this engine
main = _runtime.main


if __name__ == '__main__':
    raise SystemExit(main())
