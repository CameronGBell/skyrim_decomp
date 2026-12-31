#!/usr/bin/env python3
"""Read-only lookup client for the Open Decompilation Library (ODL).

Queries https://odl.hashemlabs.com for compiler-verified MSVC x64 codegen rules,
fixes, and c2.dll backend passes. Intended as an optional supplement to
docs/matching-cookbook.md when a diff is not yet covered locally.

Privacy guard: every query is validated locally before any HTTP request is sent
so that common game-derived patterns (bytes, disassembly, RVAs, decompiler or
mangled identifiers, and host paths) are refused. Send abstract compiler
symptoms or keywords only.

Python 3.11+ standard library only.
"""
import argparse
import http.client
import json
import os
import re
import sys
import urllib.error
import urllib.parse
import urllib.request

DEFAULT_BASE_URL = 'https://odl.hashemlabs.com'
DEFAULT_TOOLCHAIN = 'x64/msvc-19.16'
DEFAULT_TIMEOUT = 15
DEFAULT_LIMIT = 5
MAX_LIMIT = 50
MAX_QUERY_CHARS = 240
MAX_SYMPTOMS = 16
MAX_RESPONSE_BYTES = 2 * 1024 * 1024

TOOLCHAIN_RE = re.compile(r'^[a-z0-9._-]{1,32}/[a-z0-9._-]{1,32}$', re.IGNORECASE)
CLAIM_ID_RE = re.compile(r'^(?:L\d{1,12}|[a-z0-9_-]{1,32}:[a-z0-9_.-]{1,64})$', re.IGNORECASE)
PASS_ID_RE = re.compile(r'^[a-z0-9][a-z0-9_-]{0,63}$', re.IGNORECASE)

# Patterns that look like private game-derived inputs rather than abstract symptoms.
_FORBIDDEN_PATTERNS = (
    (re.compile(r'\b0x[0-9a-fA-F]{4,}(?:[uUlL]{1,3})?\b'), 'hex address or RVA'),
    (re.compile(r'\b[0-9a-fA-F]{8,}[hH]?\b'), 'long hex token'),
    (re.compile(r'\b(?=[0-9a-fA-F]*[0-9])(?=[0-9a-fA-F]*[a-fA-F])[0-9a-fA-F]{6,}[hH]?\b'), 'hex RVA token'),
    (re.compile(r'(?:\b(?:0x)?[0-9a-fA-F]{2}\b[\s,:-]+){3,}\b(?:0x)?[0-9a-fA-F]{2}\b'), 'raw byte sequence'),
    (re.compile(r'(?:\\x[0-9a-fA-F]{2}){2,}'), 'escaped byte sequence'),
    (re.compile(r'\b(?:byte|word|dword|qword|xmmword|ymmword)\s+ptr\b', re.IGNORECASE), 'disassembly memory operand'),
    (re.compile(
        r'\[\s*(?:r(?:ax|bx|cx|dx|si|di|bp|sp|ip|[89]|1[0-5])[dwb]?|e(?:ax|bx|cx|dx|si|di|bp|sp))(?:\s*[+\-*][^]]*)?\]',
        re.IGNORECASE,
    ), 'disassembly register memory operand'),
    (re.compile(
        r'\b(?:(?:thunk_|ptr_)?(?:fun|dat|lab|sub|loc|locret|off|unk)|dword|qword|byte|word|flt|dbl|xmmword|ymmword)_[0-9a-f]+\b',
        re.IGNORECASE,
    ), 'decompiler identifier'),
    (re.compile(r'\b(?:(?:in_|[a-z]{0,4})(?:param|local|stack))_(?:res)?(?=[0-9a-f]*[0-9])[0-9a-f]+\b', re.IGNORECASE),
     'decompiler variable name'),
    (re.compile(r'\b(?:p{0,3}[a-z]?|a[a-z])Var\d+\b'), 'decompiler temporary name'),
    (re.compile(r'\b(?:undefined(?:[1-8]\b|\s*\*)|(?:in_[A-Z][A-Z0-9]{1,4}|(?:unaff|extraout)_\w+|Function[0-9a-fA-F]{4,})\b)'),
     'decompiler placeholder or register variable'),
    (re.compile(r'\?[?A-Za-z0-9_@$]+@@[A-Za-z0-9_@$]+'), 'MSVC decorated symbol'),
    (re.compile(r'(?:(?<![A-Za-z0-9_])[A-Za-z]:[/\\]|/(?:Users|home|private/var|Volumes)/|\.local[/\\])', re.IGNORECASE),
     'local file path'),
)


class OdlError(Exception):
    """Base error for ODL lookup failures."""


class OdlUsageError(OdlError):
    """Raised on invalid CLI arguments, limits, or malformed URL configuration."""


class OdlPrivacyError(OdlError):
    """Raised when a query looks like game-derived or private data."""


class OdlNetworkError(OdlError):
    """Raised when the ODL service cannot be reached or returns an invalid/HTTP error response."""


def base_url(explicit=None):
    raw = (explicit if explicit is not None else os.environ.get('SR_ODL_URL')) or DEFAULT_BASE_URL
    cleaned = raw.strip().rstrip('/')
    if not cleaned or any(ch.isspace() or ord(ch) < 32 for ch in cleaned):
        raise OdlUsageError('invalid ODL base URL: expected an http:// or https:// URL')
    parsed = urllib.parse.urlparse(cleaned)
    if (parsed.scheme not in ('http', 'https') or not parsed.netloc or not parsed.hostname
            or parsed.params or parsed.query or parsed.fragment):
        raise OdlUsageError(
            'invalid ODL base URL: only http:// and https:// URLs with a host (no query/fragment) are allowed')
    try:
        port = parsed.port
    except ValueError as exc:
        raise OdlUsageError('invalid ODL base URL: malformed port') from exc
    if port is not None and not (1 <= port <= 65535):
        raise OdlUsageError('invalid ODL base URL: port out of range')
    return cleaned


def validate_query(text):
    """Reject queries that look like disassembly, bytes, RVAs, or private paths."""
    if not isinstance(text, str):
        raise OdlUsageError('query must be a string')
    cleaned = text.strip()
    if not cleaned:
        raise OdlUsageError('query is empty')
    if '\n' in cleaned or '\r' in cleaned:
        raise OdlPrivacyError('multi-line queries are refused; pass short compiler symptoms only')
    if len(cleaned) > MAX_QUERY_CHARS:
        raise OdlPrivacyError(
            f'query exceeds {MAX_QUERY_CHARS} characters; pass short compiler symptoms only')
    for pattern, reason in _FORBIDDEN_PATTERNS:
        if pattern.search(cleaned):
            raise OdlPrivacyError(
                f'refused query containing {reason}: send abstract compiler symptoms only, '
                'never game bytes, disassembly, RVAs, or private paths')
    return cleaned


def validate_toolchain(toolchain):
    cleaned = (toolchain or '').strip() if isinstance(toolchain, str) else ''
    if not TOOLCHAIN_RE.match(cleaned):
        raise OdlUsageError('invalid toolchain slug; expected <arch>/<compiler> (e.g. x64/msvc-19.16)')
    return cleaned


def validate_claim_id(claim_id):
    cleaned = (claim_id or '').strip() if isinstance(claim_id, str) else ''
    if not CLAIM_ID_RE.match(cleaned):
        raise OdlUsageError('invalid claim id; expected e.g. L2162')
    return cleaned


def validate_pass_id(pass_id):
    cleaned = (pass_id or '').strip() if isinstance(pass_id, str) else ''
    if not PASS_ID_RE.match(cleaned):
        raise OdlUsageError('invalid c2 pass id; expected e.g. regalloc-ncolor')
    return cleaned


def validate_limit(limit):
    if isinstance(limit, bool):
        raise OdlUsageError(f'limit must be an integer between 1 and {MAX_LIMIT}')
    try:
        value = int(limit)
    except (TypeError, ValueError) as exc:
        raise OdlUsageError(f'limit must be an integer between 1 and {MAX_LIMIT}') from exc
    if not (1 <= value <= MAX_LIMIT):
        raise OdlUsageError(f'limit must be between 1 and {MAX_LIMIT}')
    return value


def _post_json(url, payload, timeout=DEFAULT_TIMEOUT):
    data = json.dumps(payload).encode('utf-8')
    req = urllib.request.Request(
        url,
        data=data,
        headers={
            'Content-Type': 'application/json',
            'Accept': 'application/json',
            'User-Agent': 'skyrim-decomp-odl-lookup/1',
        },
        method='POST',
    )
    try:
        with urllib.request.urlopen(req, timeout=timeout) as resp:
            raw_bytes = resp.read(MAX_RESPONSE_BYTES + 1)
    except urllib.error.HTTPError as exc:
        exc.close()
        raise OdlNetworkError(f'ODL returned HTTP {exc.code} for {url}') from exc
    except urllib.error.URLError as exc:
        raise OdlNetworkError(f'cannot reach ODL ({url}): {exc.reason}') from exc
    except (OSError, http.client.HTTPException) as exc:
        raise OdlNetworkError(f'network error talking to ODL ({url}): {exc}') from exc
    if len(raw_bytes) > MAX_RESPONSE_BYTES:
        raise OdlNetworkError(f'ODL response exceeded {MAX_RESPONSE_BYTES} bytes from {url}')
    raw = raw_bytes.decode('utf-8', errors='replace')
    try:
        parsed = json.loads(raw)
    except json.JSONDecodeError as exc:
        raise OdlNetworkError(f'ODL returned invalid JSON from {url}') from exc
    if not isinstance(parsed, dict):
        raise OdlNetworkError(f'ODL returned unexpected JSON response from {url}')
    if parsed.get('ok') is False:
        raise OdlNetworkError(f"ODL error: {parsed.get('error') or 'unknown error'}")
    return parsed


def find_fix(symptoms, toolchain=DEFAULT_TOOLCHAIN, limit=DEFAULT_LIMIT, url=None, timeout=DEFAULT_TIMEOUT):
    if isinstance(symptoms, str):
        symptoms = [symptoms]
    items = list(symptoms)
    if not items:
        raise OdlUsageError('give at least one symptom phrase')
    if len(items) > MAX_SYMPTOMS:
        raise OdlPrivacyError(f'too many symptom tokens (max {MAX_SYMPTOMS}); pass short compiler symptoms only')
    clean_symptoms = [validate_query(s) for s in items]
    # Also validate the joined phrase so unquoted multi-token bytes or disassembly cannot slip past.
    validate_query(' '.join(clean_symptoms))
    clean_tc = validate_toolchain(toolchain)
    clean_limit = validate_limit(limit)
    endpoint = f'{base_url(url)}/api/v1/find_fix'
    return _post_json(
        endpoint,
        {'symptoms': clean_symptoms, 'toolchain': clean_tc, 'limit': clean_limit},
        timeout=timeout,
    )


def search_library(query, toolchain=DEFAULT_TOOLCHAIN, limit=DEFAULT_LIMIT, url=None, timeout=DEFAULT_TIMEOUT):
    clean_q = validate_query(query)
    clean_limit = validate_limit(limit)
    payload = {'q': clean_q, 'limit': clean_limit}
    if toolchain:
        payload['toolchain'] = validate_toolchain(toolchain)
    endpoint = f'{base_url(url)}/api/v1/search_library'
    return _post_json(endpoint, payload, timeout=timeout)


def get_claim(claim_id, url=None, timeout=DEFAULT_TIMEOUT):
    cid = validate_claim_id(claim_id)
    endpoint = f'{base_url(url)}/api/v1/get_claim'
    return _post_json(endpoint, {'id': cid}, timeout=timeout)


def list_c2_passes(pass_id=None, claim_id=None, url=None, timeout=DEFAULT_TIMEOUT):
    payload = {}
    if pass_id:
        payload['pass_id'] = validate_pass_id(pass_id)
    if claim_id:
        payload['claim_id'] = validate_claim_id(claim_id)
    endpoint = f'{base_url(url)}/api/v1/list_c2_passes'
    return _post_json(endpoint, payload, timeout=timeout)


def lookup(queries=(), *, search=False, claim_id=None, passes=False, pass_id=None,
           toolchain=DEFAULT_TOOLCHAIN, limit=DEFAULT_LIMIT, url=None, timeout=DEFAULT_TIMEOUT):
    """High-level dispatch used by both the CLI and tools/contrib.py."""
    if isinstance(queries, str):
        queries = [queries]
    query_list = list(queries)
    want_passes = bool(passes or pass_id)
    if want_passes:
        if search or query_list:
            raise OdlUsageError('--passes cannot be combined with --search or positional query arguments')
        clean_pass = validate_pass_id(pass_id) if pass_id else None
        clean_claim = validate_claim_id(claim_id) if claim_id is not None else None
        res = list_c2_passes(pass_id=clean_pass, claim_id=clean_claim, url=url, timeout=timeout)
        return {'mode': 'passes', 'pass_id': clean_pass, 'claim_id': clean_claim, 'response': res}
    if claim_id is not None:
        if search or query_list:
            raise OdlUsageError('--claim cannot be combined with --search or positional query arguments')
        clean_claim = validate_claim_id(claim_id)
        res = get_claim(clean_claim, url=url, timeout=timeout)
        return {'mode': 'claim', 'claim_id': clean_claim, 'response': res}
    if not query_list:
        raise OdlUsageError('give one or more symptom phrases, --claim ID, or --passes')
    clean_tc = validate_toolchain(toolchain)
    clean_limit = validate_limit(limit)
    if search:
        q = ' '.join(query_list)
        res = search_library(q, toolchain=clean_tc, limit=clean_limit, url=url, timeout=timeout)
        return {'mode': 'search', 'query': q, 'toolchain': clean_tc, 'response': res}
    res = find_fix(query_list, toolchain=clean_tc, limit=clean_limit, url=url, timeout=timeout)
    results = _dict_items(res.get('results'))
    cross = _dict_items(res.get('cross_checked'))
    if not results and not cross:
        q = ' '.join(query_list)
        fallback = search_library(q, toolchain=clean_tc, limit=clean_limit, url=url, timeout=timeout)
        return {
            'mode': 'search_fallback',
            'query': q,
            'toolchain': clean_tc,
            'response': fallback,
        }
    return {'mode': 'find_fix', 'symptoms': query_list, 'toolchain': clean_tc, 'response': res}


def _text(value):
    return value.strip() if isinstance(value, str) else ''


def _dict_items(value):
    return [x for x in value if isinstance(x, dict)] if isinstance(value, list) else []


def _format_claim_brief(item, root_url):
    raw_cid = _text(item.get('id')) or _text(item.get('ref_id'))
    cid = raw_cid or '?'
    title = _text(item.get('title'))
    fix = _text(item.get('fix'))
    lines = [f'[{cid}] {title}']
    cc = item.get('cross_check')
    if isinstance(cc, dict) and _text(cc.get('written_for')):
        lines.append(
            f"  cross-checked: written for {_text(cc.get('written_for'))}, "
            f"holds on {_text(cc.get('toolchain')) or '?'}")
    elif _text(item.get('why')):
        lines.append(f"  match: {_text(item.get('why'))}")
    if fix:
        lines.append(f'  fix: {fix}')
    if raw_cid:
        lines.append(f'  url: {root_url}/claim/{raw_cid}')
    return '\n'.join(lines)


def format_result(data, url=None):
    root = base_url(url)
    if not isinstance(data, dict):
        data = {}
    mode = data.get('mode')
    resp = data.get('response') if isinstance(data.get('response'), dict) else {}
    if mode == 'claim':
        claim = resp.get('claim') if isinstance(resp.get('claim'), dict) else resp
        raw_cid = _text(claim.get('id')) or _text(data.get('claim_id'))
        cid = raw_cid or '?'
        lines = [f'[{cid}] {_text(claim.get("title"))}']
        symptoms = claim.get('symptoms')
        if isinstance(symptoms, list):
            clean_s = [_text(s) for s in symptoms if _text(s)]
            if clean_s:
                lines.append(f"  symptoms: {', '.join(clean_s)}")
        if _text(claim.get('fix')):
            lines.append(f"  fix: {_text(claim.get('fix'))}")
        if _text(claim.get('explanation')):
            lines.append(f"  explanation: {_text(claim.get('explanation'))}")
        if raw_cid:
            lines.append(f'  url: {root}/claim/{raw_cid}')
        return '\n'.join(lines)
    if mode == 'passes':
        passes = _dict_items(resp.get('passes'))
        if not passes and isinstance(resp.get('pass'), dict):
            passes = [resp['pass']]
        if not passes and _text(resp.get('id')):
            passes = [resp]
        if not passes:
            return 'No c2.dll passes returned.'
        lines = []
        for p in passes:
            pid = _text(p.get('id')) or '?'
            title = _text(p.get('title'))
            stage = _text(p.get('stage'))
            summary = _text(p.get('summary'))
            header = f'{pid} ({stage}): {title}' if stage else f'{pid}: {title}'
            lines.append(header)
            if summary:
                lines.append(f'  {summary}')
        return '\n'.join(lines)
    if mode in ('search', 'search_fallback'):
        hits = _dict_items(resp.get('hits'))
        if not hits:
            return f"No ODL hits for {data.get('query')!r} on {data.get('toolchain')}."
        header = (f"ODL search ({data.get('toolchain')}, {len(hits)} shown"
                  f"{' — fallback from find_fix' if mode == 'search_fallback' else ''}):")
        return '\n\n'.join([header] + [_format_claim_brief(h, root) for h in hits])
    results = _dict_items(resp.get('results'))
    cross = _dict_items(resp.get('cross_checked'))
    sections = []
    if results:
        sections.append(f"ODL fixes for {data.get('toolchain')} ({len(results)} shown):")
        sections.extend(_format_claim_brief(item, root) for item in results)
    if cross:
        sections.append(f"Cross-checked on {data.get('toolchain')} ({len(cross)} shown):")
        sections.extend(_format_claim_brief(item, root) for item in cross)
    if not sections:
        return f"No ODL fixes found for {data.get('symptoms')} on {data.get('toolchain')}."
    return '\n\n'.join(sections)


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('query', nargs='*', help='abstract compiler symptom(s) or search words')
    p.add_argument('--toolchain', default=DEFAULT_TOOLCHAIN,
                   help=f'ODL toolchain slug (default: {DEFAULT_TOOLCHAIN})')
    p.add_argument('--search', action='store_true', help='use full-text search_library instead of find_fix')
    p.add_argument('--claim', metavar='ID', help='fetch one ODL claim in full (e.g. L2162), or filter --passes')
    p.add_argument('--passes', nargs='?', const='', metavar='PASS_ID',
                   help='list MSVC c2.dll backend passes (optionally one pass id, e.g. regalloc-ncolor)')
    p.add_argument('--limit', type=int, default=DEFAULT_LIMIT,
                   help=f'maximum results per section, 1..{MAX_LIMIT} (default: {DEFAULT_LIMIT})')
    p.add_argument('--json', action='store_true', help='print raw JSON result')
    args = p.parse_args(argv)
    try:
        data = lookup(
            args.query,
            search=args.search,
            claim_id=args.claim,
            passes=args.passes is not None,
            pass_id=args.passes or None,
            toolchain=args.toolchain,
            limit=args.limit,
        )
        rendered = json.dumps(data, indent=2) if args.json else format_result(data)
    except (OdlPrivacyError, OdlUsageError) as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 2
    except OdlNetworkError as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 8
    print(rendered)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
