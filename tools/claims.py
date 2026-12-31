#!/usr/bin/env python3
"""Shared GitHub batch claims and the project's public work queue.

Local settings: .local/claims-config.json may contain project_login, family_roots and
cluster_lists. Cluster lists are JSON objects with build_id and clusters, each with
members (RVA integers or hex strings). They become half-open ranges of function starts.
Only the publication builder below may turn local state into issue text.
"""
from bisect import bisect_left, bisect_right
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import re
import subprocess
import sys
import time
import tempfile

import gh_reads
import progress_io
import record_store
import agent_advice
import repo_slug

ROOT = Path(__file__).resolve().parents[1]
REPO = repo_slug.current_slug()
MARKER = 'skyrim-claim-v1'
MANAGED = '<!-- skyrim-project-claim -->'
BODY_LIMIT = 60000
TTL = 600
CLAIM_LAPSE = timedelta(hours=24)
# A pull request must link an open claim issue its author opened before the PR (claim first, then work, then PR).
# Single-function PRs only need the claim to be older than the PR; multi-function PRs (and PRs with no generated
# claim block, where function count is unknown) need at least CLAIM_MIN_AGE. Applies to PR numbers from CLAIM_FIRST_FROM_PR:
# the first number after every PR that was already open when the rule was written (the newest was #3213), so no PR
# opened before the rule existed is held by it. Raise it to the first number after the merge if PRs open meanwhile.
CLAIM_MIN_AGE = timedelta(minutes=15)
CLAIM_FIRST_FROM_PR = 3214
MAX_LINKED_CLAIMS = 20
# The sunset of the old claim rules: 12:00 PM New York time on Saturday, January 2, 2027. Before it claims behave
# as they always have (activity renews them, and an open PR holds the claim it links); from it on the rules below
# apply. The bot's sweep and claim gate and `contrib.py` all read this one constant (docs/go.md names the same date).
RULES_FROM = datetime(2027, 1, 2, 17, 0, tzinfo=timezone.utc)
MAX_ACCOUNT_CLAIM_FUNCTIONS = 1000  # unmatched functions in one account's live claims
RECLAIM_COOLDOWN = timedelta(hours=24)
REFUSED_LABEL = 'claim-refused'  # set by the sweep (maintainers only): such a claim held nothing
CLAIM_LINK = re.compile(r'(?im)^[ \t>*-]*claims?:[ \t]*((?:#\d+[ \t,]*(?:and[ \t]+)?)+)')
GIT_TIMEOUT = 300
RENEWAL = 'skyrim-claim-renewal-v1'
DONE_COMMENT = 'All claimed functions are matched; closing.'
LAPSED_COMMENT = ('Claim lapsed after 24 hours without activity, per the claims policy. '
                  'Reopen or claim again to continue.')
FINAL_LAPSED_COMMENT = ('Claim lapsed 24 hours after it was opened, per the claims policy. '
                        'The same author must wait 24 hours before claiming these functions again.')
COOLDOWN_COMMENT = ('Closed: these functions are in your own claim that is still open, or that closed in the last '
                    '24 hours. Claim them again 24 hours after it closed.')
CAP_COMMENT = (f'Closed: account claim limit exceeded (at most {MAX_ACCOUNT_CLAIM_FUNCTIONS} unmatched functions in '
               "one account's claims). Finish or release existing claims before opening new ones.")
OVERLAP_COMMENT = ('Closed: overlaps an older active claim from another contributor. Remove the overlapping functions '
                   'or use `--skip-conflicts` when claiming.')
RULES_DATE = '12:00 PM New York time on Saturday, January 2, 2027'
# The claims policy as one text, for claim issues and the claim command (docs/go.md, "Claims"): until RULES_FROM
# and from it on (`claim_rules`).
OLD_CLAIM_RULES = ('This claim lapses after 24 hours without activity (a comment, an update or a linked pull request); '
               'anyone may then take it over. Functions in an open pull request that is not a draft stay claimed '
               'until it is merged or closed, with one limit: when the PR bot\'s status leaves the PR waiting on its author (a review '
               'finding, a rejection, a missing self-review or claim link, a conflict) it ends with a "Fix deadline" '
               'line, and the author has 24 hours to do what it asks. Otherwise the bot closes the PR and its '
               'functions become free to claim again. A status that says the bot is at fault never counts. A draft '
               'pull request with no activity for 24 hours holds nothing, and the bot closes it once every claim it '
               'links has closed.')
NEW_CLAIM_RULES = ('A claim lapses 24 hours after it was opened; a comment, an edit or a linked pull request does not '
                   'renew it. Anyone may then take it over, and you cannot claim the same functions again for 24 '
                   f'hours after it closes. One account holds at most {MAX_ACCOUNT_CLAIM_FUNCTIONS} unmatched '
                   'functions in claims. Functions listed in the claim block of an open pull request that is not a '
                   'draft stay claimed until it is merged or closed, with one limit: when the PR bot\'s status leaves '
                   'the PR waiting on its author it ends with a "Fix deadline" line, and the author has 24 hours to '
                   'do what it asks, or the bot closes the PR. A draft pull request holds nothing. Keep the edit '
                   'history of a claim issue: the cooldown reads every function it has ever listed.')


def rules_on(now=None):
    """True from RULES_FROM on."""
    return (now or datetime.now(timezone.utc)) >= RULES_FROM


def claim_rules(now=None):
    if rules_on(now):
        return NEW_CLAIM_RULES
    return f'{OLD_CLAIM_RULES}\nFrom {RULES_DATE} this changes: {NEW_CLAIM_RULES}'


IDLE_DRAFT_COMMENT = ('Closed: this draft had no activity for 24 hours and every claim it links has closed (claims '
                      'policy in docs/go.md). Your branch is untouched; to continue, claim the functions again (from '
                      'January 2, 2027, not before 24 hours after your claim on them closed) and open a new pull request.')
# A linked claim issue the bot could not read (perhaps a GitHub failure on its side): the PR bot's fix deadline
# never runs on a hold that names one.
UNREAD_CLAIM = 'could not be read as a claim issue'
TOKEN = re.compile(r'(?<![A-Za-z0-9])0x([0-9a-fA-F]+)\b')
ENTRY = re.compile(r'0x([0-9a-fA-F]+)(?:-0x([0-9a-fA-F]+))?(?:\s+[^\r\n]+)?')


def rva(value):
    return int(value, 16) if isinstance(value, str) else int(value)


def stamp(value):
    try:
        return datetime.fromisoformat(str(value).replace('Z', '+00:00')).astimezone(timezone.utc)
    except (ValueError, TypeError):
        return datetime.now(timezone.utc)


def idle_draft(draft, updated_at, now=None):
    """True for a draft pull request that nothing has touched for CLAIM_LAPSE."""
    return bool(draft) and (now or datetime.now(timezone.utc)) - stamp(updated_at) >= CLAIM_LAPSE


def live(item, now=None):
    # An open pull request is the work itself; it holds its functions until it is merged or closed. The PR bot
    # closes one that waits on its author for 24 hours after its status (pr_bot.close_overdue_prs). A draft
    # waits on nobody, so an idle one holds nothing.
    if item.get('pull_request'):
        if rules_on(now):
            return not item.get('draft')  # activity cannot keep a draft holding
        return not idle_draft(item.get('draft'), item.get('updated_at'), now)
    # From RULES_FROM a claim issue counts from when it was opened: nothing done to it afterwards renews it.
    base = (item.get('created_at') if rules_on(now) else None) or item.get('updated_at')
    return (now or datetime.now(timezone.utc)) - stamp(base) < CLAIM_LAPSE


def parse_issue(issue):
    """One parser for legacy titles, PR titles and the versioned batch block."""
    title, body = issue.get('title') or '', (issue.get('body') or '').replace('\r\n', '\n')
    block = re.search(r'```[^\n]*\n' + MARKER + r' ([A-Za-z0-9._-]+)\n(.*?)\n```', body, re.S)
    entries = []
    if block:
        build = block[1]
        for line in block[2].splitlines():
            match = ENTRY.fullmatch(line.strip())
            if not match:
                continue
            start = int(match[1], 16)
            end = int(match[2], 16) if match[2] else start + 1
            if end > start:
                entries.append((start, end))
    else:
        build_match = re.match(r'claim: ([A-Za-z0-9._-]+) ', title)
        build = build_match[1] if build_match else None
        entries = [(int(m[1], 16), int(m[1], 16) + 1) for m in TOKEN.finditer(title)]
    for a, b in issue.get('claim_takeovers', []):
        entries = [(x, min(y, a)) for x, y in entries if x < a and y > x] + [
            (max(x, b), y) for x, y in entries if y > b and y > x]
    assignees = [a['login'] for a in issue.get('assignees') or []]
    author = assignees[0] if assignees else (issue.get('user') or {}).get('login')
    return dict(number=issue['number'], title=title, body=body, build_id=build, entries=entries,
                author=author, assignees=assignees, updated_at=issue.get('updated_at'),
                url=issue.get('html_url'), pull_request='pull_request' in issue, draft=bool(issue.get('draft')),
                created_at=issue.get('created_at'), claim_base_updated_at=issue.get('claim_base_updated_at'),
                claim_renewals=issue.get('claim_renewals', []),
                refused=any((label.get('name') if isinstance(label, dict) else label) == REFUSED_LABEL
                            for label in issue.get('labels') or []))


def linked_claims(body):
    """Claim issue numbers a PR body links with a `Claim: #N, #M` line."""
    found = []
    for line in CLAIM_LINK.finditer((body or '').replace('\r\n', '\n')):
        found += [int(n) for n in re.findall(r'#(\d+)', line[1])]
    return sorted(set(found))


def effective_min_age(function_count, min_age=CLAIM_MIN_AGE):
    """Minimum claim age for a PR claiming `function_count` functions (0 means unknown count)."""
    return timedelta(0) if function_count == 1 else min_age


def block_problems(body, functions=None):
    """Why the PR's claim block, which holds functions for as long as the PR is open, is not the list of its
    functions. `functions` is what its changed units name; None means that is unknown."""
    listed = parse_issue(dict(number=0, body=body or ''))['entries'] if MARKER in (body or '') else []
    if not listed:
        return []
    if functions is None:
        return []
    have = ClaimIntervals((r, r + 1) for r in functions)
    extra = [f'0x{a:x}' if b == a + 1 else f'0x{a:x}-0x{b:x}' for a, b in ClaimIntervals(listed).entries
             if not have.covers(a, b)]
    if not extra:
        return []
    shown = ', '.join(extra[:8]) + (f' and {len(extra) - 8} more' if len(extra) > 8 else '')
    return [f'the PR\'s `{MARKER}` block lists functions the PR does not contain: {shown}; remove them from the '
            'block (`./sr submit` rewrites it)']


def prior_claim_problems(rvas, build, author, body, issues, opened_at=None, min_age=CLAIM_MIN_AGE, entries=None,
                         taken=()):
    """Why a PR does not link a prior claim, as a list of sentences (empty when it does).

    `issues` maps an issue number to its GitHub issue JSON; a linked number missing from it is reported. Each
    linked claim must be an issue (not a PR) titled `claim:` that was open when the PR was opened (it may have
    closed since), opened by (or assigned to) the PR author,
    before `opened_at` (now by default) — and at least `min_age` before it for multi-function or unknown-count
    PRs. Together they must cover every RVA in `rvas` or half-open interval in `entries`. A claim that has closed
    does not cover what `taken`, the open claims of other authors, now holds.
    """
    numbers = linked_claims(body)
    if not numbers:
        return ['the PR body has no `Claim: #<issue>` line linking the claim you opened before starting this work']
    if len(numbers) > MAX_LINKED_CLAIMS:
        return [f'the PR links {len(numbers)} claim issues; link at most {MAX_LINKED_CLAIMS}']
    block = parse_issue(dict(number=0, body=body or ''))['entries'] if MARKER in (body or '') else []
    if rules_on() and not block:
        return [f'the PR body has no `{MARKER}` block listing the functions in this PR (submit with `./sr submit`)']
    requested = entries if entries is not None else [(r, r + 1) for r in (rvas or ())]
    requested_intervals = ClaimIntervals(requested)
    count = sum(end - start for start, end in requested_intervals.entries)
    need_age = effective_min_age(count, min_age)
    opened = stamp(opened_at) if opened_at else datetime.now(timezone.utc)
    author_key = (author or '').casefold()
    problems, covered, lapsed_cover = [], [], []
    for number in numbers:
        raw = issues.get(number)
        if raw is None:
            problems.append(f'#{number} {UNREAD_CLAIM}')
            continue
        item = parse_issue(raw)
        who = {a.casefold() for a in item['assignees'] + [((raw.get('user') or {}).get('login')) or ''] if a}
        age = opened - stamp(item['created_at'])
        if item['pull_request'] or not item['title'].startswith('claim:'):
            problems.append(f'#{number} is not a claim issue (a claim issue is titled `claim: <build> ...`)')
        elif raw.get('state') == 'closed' and (not raw.get('closed_at') or stamp(raw['closed_at']) <= opened):
            # Closed after the PR opened (a lapse while the PR waits, a trim) still counts: the PR holds them now.
            problems.append(f'#{number} is closed, and was closed before the PR was opened; link an open claim issue')
        elif not author_key or author_key not in who:
            problems.append(f'#{number} is not your claim (opened by {item["author"]})')
        elif age < timedelta(0):
            problems.append(f'#{number} was opened after the PR; claim before you open the PR')
        elif age < need_age:
            minutes = int(age.total_seconds() // 60)
            problems.append(f'#{number} was opened {minutes} min before the PR; a claim must be at least '
                            f'{int(need_age.total_seconds() // 60)} min old, so claim before you start the work')
        elif rules_on() and item['refused']:
            problems.append(f'#{number} was refused by the claim sweep; claim again as its closing comment says')
        elif item['build_id'] not in (None, build):
            problems.append(f'#{number} claims build {item["build_id"]}, not {build}')
        else:
            (lapsed_cover if raw.get('state') == 'closed' else covered).extend(item['entries'])
    if rules_on() and requested_intervals.entries:
        held = ClaimIntervals(block)
        unheld = [a for a, b in requested_intervals.entries if not held.covers(a, b)]
        if unheld:
            shown = ', '.join(f'0x{a:x}' for a in unheld[:8]) + (f' and {len(unheld) - 8} more' if len(unheld) > 8 else '')
            problems.append(f'the PR\'s `{MARKER}` block does not list {shown} (submit with `./sr submit`)')
    if requested_intervals.entries and not problems:
        others = ClaimIntervals(taken)
        lost = [a for a, b in requested_intervals.entries
                if others.overlaps(a, b) and not ClaimIntervals(covered).covers(a, b)
                and ClaimIntervals(lapsed_cover).overlaps(a, b)]
        if lost:
            shown = ', '.join(f'0x{a:x}' for a in lost[:8]) + (f' and {len(lost) - 8} more' if len(lost) > 8 else '')
            problems.append(f'your claim on {shown} has closed and another contributor has claimed it since')
        have = ClaimIntervals(covered + lapsed_cover)
        missing = [f'0x{start:x}' if end == start + 1 else f'0x{start:x}-0x{end:x}'
                   for start, end in requested_intervals.entries if not have.covers(start, end)]
        if missing:
            shown = ', '.join(missing[:8]) + (f' and {len(missing) - 8} more' if len(missing) > 8 else '')
            problems.append(f'{len(missing)} function range(s) in the PR are not in the linked claim(s): {shown}')
    return problems


class ClaimIntervals:
    """A union of half-open claim ranges, indexed without expanding them into addresses."""
    def __init__(self, entries):
        self.entries = []
        for start, end in sorted(entries):
            if self.entries and start <= self.entries[-1][1]:
                prev_start, prev_end = self.entries[-1]
                self.entries[-1] = (prev_start, max(prev_end, end))
            else:
                self.entries.append((start, end))
        self.ends = [end for _, end in self.entries]

    def overlaps(self, start, end):
        i = bisect_right(self.ends, start)
        return i < len(self.entries) and self.entries[i][0] < end

    def covers(self, start, end):
        i = bisect_right(self.ends, start)
        return i < len(self.entries) and self.entries[i][0] <= start and self.entries[i][1] >= end

    def __contains__(self, address):
        return self.overlaps(address, address + 1)


class ClaimIndex(dict):
    """Point lookup with ranges, without expanding potentially enormous intervals."""
    def __init__(self, items=(), build=None):
        super().__init__()
        self.records = [it for it in items if build is None or it.get('build_id') in (None, build)]
        self.ranges = []
        for it in self.records:
            for start, end in it['entries']:
                if end == start + 1:
                    self.setdefault(start, []).append(it)
                else:
                    self.ranges.append((start, end, it))

    def get(self, key, default=None):
        found = list(super().get(key, []))
        for start, end, it in self.ranges:
            if start <= key < end and it not in found:
                found.append(it)
        return found or default

    def overlaps(self, entries, me=None, active=True):
        wanted = ClaimIntervals(entries)
        now = datetime.now(timezone.utc)
        return [it for it in self.records if
                (not me or me not in (it.get('assignees') or [it.get('author')])) and
                any(wanted.overlaps(a, b) for a, b in (live_entries(it, now) if active else it['entries']))]


def claimed(index, address, me=None):
    return [it for it in index.get(address, []) if (any(a <= address < b for a, b in live_entries(it))
            if 'entries' in it else live(it)) and
            (not me or me not in (it.get('assignees') or [it.get('author')]))]


def held_by_others(index, me=None):
    """The addresses in live claims and open pull requests that are not `me`'s, as one ClaimIntervals.

    The one answer to "may I plan this function?": a planner that asks per address reads every claim's dates again."""
    now = datetime.now(timezone.utc)
    return ClaimIntervals(entry for it in index.records
                          if not me or me not in (it.get('assignees') or [it.get('author')])
                          for entry in live_entries(it, now))


def live_entries(item, now=None):
    """What a claim issue or open pull request holds now. Before RULES_FROM, scoped machine renewals never
    refresh untouched members of a mixed batch."""
    if item.get('pull_request') or rules_on(now):
        return item['entries'] if live(item, now) else []
    now = now or datetime.now(timezone.utc)
    base = item.get('claim_base_updated_at') or item.get('updated_at')
    if now - stamp(base) < CLAIM_LAPSE:
        return item['entries']
    return [(max(a, c), min(b, d)) for renewal in item.get('claim_renewals', [])
            if now - stamp(renewal['time']) < CLAIM_LAPSE
            for a, b in item['entries'] for c, d in renewal['entries'] if a < d and c < b]


def load_json(path, default=None):
    try:
        return json.loads(record_store.read_text(Path(path)))
    except (OSError, ValueError):
        return {} if default is None else default


def git_json(root, ref='HEAD'):
    try:
        p = subprocess.run(['git', 'show', f'{ref}:data/progress.json'], cwd=root, capture_output=True, text=True,
                           timeout=GIT_TIMEOUT)
    except subprocess.TimeoutExpired as exc:
        raise ValueError(f'git timed out reading tracked inventory at {ref}') from exc
    if p.returncode:
        raise ValueError(f'cannot read tracked inventory at {ref}')
    return progress_io.loads(p.stdout)


def _claim_owners(raw):
    owners = [raw.get('user') or {}, *(raw.get('assignees') or [])]
    return {(owner.get('login') or '').casefold() for owner in owners if owner.get('login')}


def holds_claim(pull, raw):
    """Whether `pull` is an open pull request of the claimant whose `Claim:` line links the claim issue `raw`."""
    login = ((pull.get('user') or {}).get('login') or '').casefold()
    # A draft counts only through its own update time, like any other activity.
    return ('pull_request' in pull and pull.get('state') == 'open' and not pull.get('draft') and bool(login)
            and login in _claim_owners(raw)
            and raw.get('number') in linked_claims(pull.get('body')))


def activity(api, repo, raw):
    """Comments and linked PR activity from the claimant also renew the containing claim.

    A claim whose own open PR links it counts as active now: the PR may wait longer than CLAIM_LAPSE for its review,
    and nothing else holds the functions of a PR without a claim block. Only allowlisted owner actions extend the
    lapse window: comments from others, cross-referenced PRs from others, closed-unmerged PRs (whose updated_at changes
    when a bot closes them), and passive events such as mentions/labels/subscriptions do not renew the claim. For a
    merged owner PR, merged_at (not post-merge updated_at) counts."""
    owners = _claim_owners(raw)
    updated = raw.get('created_at') if (raw.get('comments') and raw.get('created_at') and owners) else raw.get('updated_at')
    renewals, ordinary = [], []
    if not (raw.get('comments') or raw.get('body')):
        return updated

    def by_owner(actor):
        if not owners:
            return True
        return ((actor or {}).get('login') or '').casefold() in owners

    for page in range(1, 101):
        events = api(f'repos/{repo}/issues/{raw["number"]}/timeline?per_page=100&page={page}')
        for event in events:
            for match in re.finditer(r'<!-- skyrim-claim-takeover-v1 (0x[0-9a-f]+)-(0x[0-9a-f]+) -->',
                                     event.get('body') or ''):
                a, b = int(match[1], 16), int(match[2], 16)
                if a < b:
                    raw.setdefault('claim_takeovers', []).append((a, b))
            renewal = re.search(r'<!-- ' + RENEWAL + r' (.*?) -->', event.get('body') or '')
            if renewal:
                if not by_owner(event.get('actor') or event.get('user')):
                    continue
                try:
                    value = json.loads(renewal[1])
                    entries = [(rva(a), rva(b)) for a, b in value['entries']]
                    if (not entries and value.get('maintenance') is not True) or any(not 0 <= a < b <= 2**64 for a, b in entries):
                        raise ValueError('invalid renewal scope')
                    renewals.append(dict(time=event.get('created_at'), entries=entries,
                                         previous_activity=value['previous_activity']))
                except (KeyError, TypeError, ValueError):
                    pass  # malformed renewal text cannot extend a claim
                continue
            kind = event.get('event')
            linked = (event.get('source') or {}).get('issue') or {}
            if kind == 'commented':
                if not by_owner(event.get('actor') or event.get('user')):
                    continue
                dates = [event.get('updated_at'), event.get('created_at')]
            elif kind == 'cross-referenced':
                if 'pull_request' not in linked or not by_owner(linked.get('user')):
                    continue
                if linked.get('state') == 'closed':
                    merged_at = (linked.get('pull_request') or {}).get('merged_at')
                    if not merged_at:
                        continue  # closed-unmerged PR (e.g. closed by the PR bot) must not renew the claim
                    dates = [event.get('created_at'), merged_at]
                else:
                    dates = [event.get('updated_at'), event.get('created_at'), linked.get('updated_at')]
                    if holds_claim(linked, raw):
                        dates.append(datetime.now(timezone.utc).isoformat())
            elif kind == 'renamed':
                if MANAGED in (raw.get('body') or '') or not by_owner(event.get('actor') or event.get('user')):
                    continue
                dates = [event.get('updated_at'), event.get('created_at')]
            elif kind == 'reopened':
                if not by_owner(event.get('actor') or event.get('user')):
                    continue
                dates = [event.get('updated_at'), event.get('created_at')]
            else:
                continue  # passive/non-owner events (mentioned, subscribed, labeled, etc.) do not renew a claim
            ordinary.extend(filter(None, dates))
            for value in filter(None, dates):
                if not updated or stamp(value) > stamp(updated):
                    updated = value
        if len(events) < 100:
            if renewals:
                first = min(renewals, key=lambda r: stamp(r['time']))
                raw['claim_base_updated_at'] = max([first['previous_activity'], *ordinary], key=stamp)
                raw['claim_renewals'] = renewals
            return updated
    raise RuntimeError('claim timeline pagination limit reached')


def gh_timeout(args):
    return 120 if '--paginate' in args else 60


class GitHub:
    def __init__(self, root=ROOT, runner=None, reads=None):
        self.root, self.runner = Path(root), runner or subprocess.run
        self.reads = reads or gh_reads.Store(gh_reads.shared_folder(self.root))

    def run(self, *args, body=None):
        # Body text goes through stdin, never shell interpolation or a command-line argument.
        cmd = ['gh', *map(str, args)]
        if body is not None:
            if len(body) >= BODY_LIMIT:
                raise ValueError('refusing issue body at or above 60,000 characters')
            cmd += ['--body-file', '-']

        def call(argv):
            # The answer is kept for other runs, so it must not depend on this one's locale.
            return self.runner(argv, cwd=self.root, input=body, capture_output=True, text=True, encoding='utf-8',
                               timeout=gh_timeout(argv))
        for attempt in range(2):
            try:
                p = gh_reads.read(cmd, call, self.reads) or call(cmd)
            except subprocess.TimeoutExpired as exc:
                raise RuntimeError('gh command timed out: ' + ' '.join(map(str, args[:2]))) from exc
            if p.returncode == 0:
                return p.stdout.strip()
            if attempt == 0 and 'rate limit' in p.stderr.lower():
                continue
            raise RuntimeError('gh command failed: ' + ' '.join(map(str, args[:2])))

    def api(self, path):
        return json.loads(self.run('api', path))

    def user(self):
        return self.api('user')['login']

    def issues(self):
        result = []
        for page in range(1, 101):
            rows = self.api(f'repos/{REPO}/issues?state=open&per_page=100&page={page}')
            for raw in rows:
                it = parse_issue(raw)
                if it['entries']:
                    raw['updated_at'] = activity(self.api, REPO, raw)
                    result.append(parse_issue(raw))
            if len(rows) < 100:
                return result
        raise RuntimeError('open issue pagination limit reached')

    def open_claims(self, with_activity=False):
        """Open claim issues of any author.

        By default they are parsed without the per-issue timeline reads `issues` makes; `with_activity`
        adds those reads so comments, renewals and linked pull requests count toward `updated_at`. It may be a
        function of the parsed claim that says whether this one needs the read.
        """
        result = []
        for page in range(1, 101):
            rows = self.api(f'repos/{REPO}/issues?state=open&per_page=100&page={page}')
            for raw in rows:
                if 'pull_request' not in raw and (raw.get('title') or '').startswith('claim:'):
                    if with_activity(parse_issue(raw)) if callable(with_activity) else with_activity:
                        raw['updated_at'] = activity(self.api, REPO, raw)
                    result.append(parse_issue(raw))
            if len(rows) < 100:
                return result
        raise RuntimeError('open issue pagination limit reached')

    def label(self):
        self.run('label', 'create', 'claim', '--repo', REPO, '--color', '1d76db',
                 '--description', 'Function work claimed by a contributor or the project', '--force')

    def create(self, title, body, me):
        if len(body) >= BODY_LIMIT:
            raise ValueError('refusing issue body at or above 60,000 characters')
        self.label()
        url = self.run('issue', 'create', '--repo', REPO, '--title', title, '--assignee', me,
                       '--label', 'claim', body=body)
        return int(url.rstrip('/').split('/')[-1])

    def edit(self, number, title, body, me):
        self.run('issue', 'edit', number, '--repo', REPO, '--title', title, '--add-assignee', me, body=body)

    def graphql(self, query):
        return json.loads(self.run('api', 'graphql', '-f', f'query={query}'))['data']

    def mark_refused(self, number):
        self.run('label', 'create', REFUSED_LABEL, '--repo', REPO, '--color', 'd93f0b',
                 '--description', 'Claim refused by the sweep; it held nothing', '--force')
        self.run('issue', 'edit', number, '--repo', REPO, '--add-label', REFUSED_LABEL)

    def comment(self, number, text):
        self.run('issue', 'comment', number, '--repo', REPO, body=text)

    def close(self, number, reason=None):
        self.run('issue', 'close', number, '--repo', REPO, '--comment', reason or
                 'All functions in this claim are accepted on origin/main. Closing the claim.')


def cached(root, refresh=False, gh=None, cache_dir=None):
    base = Path(cache_dir) if cache_dir else Path(root) / '.local'
    path = base / 'claims-cache.json'
    saved = load_json(path)
    if not refresh and time.time() - saved.get('fetched', 0) < TTL:
        return ClaimIndex(saved.get('items', [])), saved.get('login')
    try:
        gh = gh or GitHub(root)
        login, items = gh.user(), gh.issues()
    except (OSError, ValueError, RuntimeError):
        print('warning: GitHub claims unavailable; using stale claims cache', file=sys.stderr)
        return ClaimIndex(saved.get('items', [])), saved.get('login')
    try:
        base.mkdir(parents=True, exist_ok=True)
        with tempfile.NamedTemporaryFile(mode='w', dir=base, prefix='claims-', suffix='.tmp', delete=False) as out:
            json.dump(dict(fetched=time.time(), login=login, items=items), out)
            temp = Path(out.name)
        temp.replace(path)
    except OSError:
        print('warning: could not save claims cache; using the fetched claims', file=sys.stderr)
    return ClaimIndex(items), login


def project_claims(root, refresh=False):
    root = Path(root)
    # Scratch queues outside a repository cannot refer to this project's claims.
    if not (root / 'data/progress.json').is_file():
        return ClaimIndex(), None
    index, login = cached(root, refresh)
    config = load_json(root / '.local/claims-config.json')
    build = load_json(root / 'data/progress.json').get('target_build_id')
    return ClaimIndex(index.records, build), config.get('project_login') or login


def scope(entries, public, build):
    wanted = ClaimIntervals(entries)
    names = sorted({f['name'].rsplit('::', 1)[0] for f in public['functions']
                    if f['build_id'] == build and f.get('name') and '::' in f['name'] and
                    f['rva'] in wanted})
    # Names have already been read from the committed inventory, never from a queue or listing.
    names = [n for n in names if re.fullmatch(r'[A-Za-z_][A-Za-z0-9_:<> ,*&~.-]*', n)]
    if names:
        text = ', '.join(names[:3]) + (f' and {len(names) - 3} more' if len(names) > 3 else '')
        if len(text) < 150:
            return text
    return f'0x{min(a for a, _ in entries):x}-0x{max(b for _, b in entries):x}'


def body(build, entries, public, me, total=None, done=0, managed=False):
    if not re.fullmatch(r'[A-Za-z0-9._-]+', build) or (me is not None and not re.fullmatch(r'[A-Za-z0-9-]+', me)):
        raise ValueError('invalid build id or GitHub login')
    names = {f['rva']: f.get('name') for f in public['functions'] if f['build_id'] == build}
    lines = []
    for a, b in entries:
        if not 0 <= a < b <= 2**64:
            raise ValueError('invalid claim interval')
        text = f'0x{a:x}' if b == a + 1 else f'0x{a:x}-0x{b:x}'
        name = names.get(a) if b == a + 1 else None
        if name and re.fullmatch(r'[A-Za-z_~][A-Za-z0-9_:<> ,*&~().=+!\[\]/-]*', name):
            text += ' ' + name
        lines.append(text)
    total = len(entries) if total is None else total
    claimant = f'@{me}' if me else '(issue author)'
    text = (f'Claimant: {claimant}\nBuild: {build}\nScope: {scope(entries, public, build)}\n'
            f'Functions: {total}\nAccepted on origin/main: {done} / {total}\n\n'
            + claim_rules() + '\n' +
            'Only public metadata belongs in this issue.\n\n'
            + (MANAGED + '\n' if managed else '') + f'```text\n{MARKER} {build}\n' + '\n'.join(lines) + '\n```\n')
    if len(text) >= BODY_LIMIT:
        raise ValueError('refusing issue body at or above 60,000 characters')
    return text


def parts(build, entries, public, me, managed=False, counts=None):
    entries = sorted(set(entries))
    if not entries:
        return []
    # Each split and its title only need inventory rows in the requested scope.
    wanted = ClaimIntervals(entries)
    public = {'functions': [f for f in public['functions'] if f['build_id'] == build and f['rva'] in wanted]}
    def split(chunk):
        try:
            count = sum((counts or {}).get(e, 1) for e in chunk)
            body(build, chunk, public, me, count, managed=managed)
            return [chunk]
        except ValueError:
            if len(chunk) == 1:
                raise
            middle = len(chunk) // 2
            return split(chunk[:middle]) + split(chunk[middle:])
    chunks = split(entries)
    result = []
    for i, chunk in enumerate(chunks, 1):
        count = sum((counts or {}).get(e, 1) for e in chunk)
        title = f'claim: {build} {scope(chunk, public, build)} ({count} functions)'
        if len(chunks) > 1:
            title += f' (part {i} of {len(chunks)})'
        claimed = ClaimIntervals(chunk)
        done = sum(f['status'] == 'matched' and f['rva'] in claimed for f in public['functions'])
        result.append((title, body(build, chunk, public, me, count, done, managed), chunk))
    return result


def members(doc):
    """Extract addresses only; arbitrary other fields of private manifests never reach output."""
    values = doc.get('members', doc.get('functions', doc.get('first_members', [])))
    if isinstance(values, dict):
        values = list(values)
    result = set()
    for value in values:
        if isinstance(value, dict):
            value = value.get('rva')
        if isinstance(value, str) and re.search(r'(?:^|[- ])0x[0-9a-fA-F]+$', value):
            value = '0x' + value.rsplit('0x', 1)[1]
        if value is not None:
            result.add(rva(value))
    return result


def planned_family(root, path):
    doc = load_json(path)
    if doc.get('superseded_by'):
        return set()
    found = members(doc)
    import family_review as fr
    inventory = progress_io.unpack(load_json(Path(root) / 'data/progress.json'))
    for fn in inventory.get('functions', []):
        if not fn.get('report') or fn['build_id'] != doc.get('binding', {}).get('build_id'):
            continue
        record = load_json(Path(root) / fn['report'])
        if (record.get('origin') == doc.get('origin') and
                fr.in_ranges(record.get('family_parameters'), doc.get('parameter_ranges', {})) and
                fr.binding(fn, record) == doc['binding']):
            found.add(fn['rva'])
    return found


def collect(root, public, family_roots=(), cluster_lists=()):
    """Publish only active batch starts; static populations are planning guidance."""
    build = public['target_build_id']
    entries = sorted(active_entries(root, public))
    return build, [(entries, {})] if entries else []


def active_entries(root, public, family_roots=()):
    """Entries whose claim is renewed as active work; none are tracked locally, so every claim lapses on its own."""
    return []


def keep_alive(gh, issue, active, done, total):
    now = datetime.now(timezone.utc)
    age = now - stamp(issue.get('updated_at'))
    if (CLAIM_LAPSE / 2 < age < CLAIM_LAPSE and
            any(a < d and c < b for a, b in issue['entries'] for c, d in active)):
        renew(gh, issue, active, f'Progress: {done} / {total} accepted; work remains active.')


def renew(gh, issue, active, message='Project agents are continuing this active batch.', *, maintenance=False):
    entries = sorted({(max(a, c), min(b, d)) for a, b in issue['entries']
                      for c, d in active if a < d and c < b})
    if not entries and not maintenance:
        return False
    # Keep each comment within GitHub's body limit even for a large active batch.
    for offset in range(0, max(1, len(entries)), 500):
        payload = dict(previous_activity=issue.get('claim_base_updated_at') or issue['updated_at'],
                       entries=[[f'0x{a:x}', f'0x{b:x}'] for a, b in entries[offset:offset + 500]])
        if maintenance:
            payload['maintenance'] = True
        # Explicit starts only; never a private batch name, path, listing or population label.
        text = message + '\n<!-- ' + RENEWAL + ' ' + json.dumps(payload, separators=(',', ':')) + ' -->'
        gh.comment(issue['number'], text)
    return True



def publish(root, gh, public, family_roots=(), cluster_lists=(), dry_run=False):
    me = load_json(Path(root) / '.local/claims-config.json').get('project_login') or gh.user()
    build, groups = collect(root, public, family_roots, cluster_lists)
    existing = gh.issues()
    active = active_entries(root, public, family_roots)
    index = ClaimIndex(existing, build)
    used, plans = set(), []
    for entries, counts in groups:
        # Whole groups are held on a range overlap; point-only groups can safely skip individual starts.
        conflicts = index.overlaps(entries, me)
        if conflicts:
            for it in conflicts:
                print(f'skip overlap with claim #{it["number"]} by {it["author"]}', file=sys.stderr)
            blocked = ClaimIntervals(e for it in conflicts for e in live_entries(it))
            entries = [e for e in entries if not blocked.overlaps(*e)]
        # A family and a cluster can describe the same work. Earlier plans already
        # preserve that scope, so do not open a second issue for covered entries.
        covered = [interval for _, prior, title, text in plans if prior
                   for interval in parse_issue(dict(number=prior['number'], title=title, body=text))['entries']]
        entries = [e for e in entries if not any(a <= e[0] and e[1] <= b for a, b in covered)]
        if not entries:
            continue
        for title, text, chunk in parts(build, entries, public, me, True, counts):
            prior = next((it for it in existing if it['number'] not in used and MANAGED in it.get('body', '')
                          and it.get('build_id') == build and it.get('author') == me and
                          any(a < d and c < b for a, b in chunk for c, d in it['entries'])), None)
            if prior:
                used.add(prior['number'])
                # Drop lapsed untouched scope, retaining the original 24-hour window.
                retained = live_entries(prior)
                known = {f['rva'] for f in public['functions'] if f['build_id'] == build}
                # Unknown inventory scope cannot be safely recounted or silently discarded.
                original_count = re.search(r'^Functions: (\d+)$', prior['body'], re.M)
                prior_scope = ClaimIntervals(prior['entries'])
                known_prior = {r for r in known if r in prior_scope}
                if original_count and int(original_count[1]) > len(known_prior):
                    retained = prior['entries']
                all_entries = sorted(set(retained) | set(chunk))
                total_match = re.search(r'^Functions: (\d+)$', prior['body'], re.M)
                additions = [e for e in chunk if not any(a <= e[0] and e[1] <= b for a, b in prior['entries'])]
                total = (int(total_match[1]) if total_match else len(prior['entries'])) + sum(counts.get(e, 1) for e in additions)
                combined = ClaimIntervals(all_entries)
                if retained != prior['entries']:
                    total = sum(r in combined for r in known)
                accepted = {f['rva'] for f in public['functions'] if f['build_id'] == build and f['status'] == 'matched'}
                done = sum(r in combined for r in accepted)
                try:
                    text = body(build, all_entries, public, me, total, done, True)
                except ValueError:
                    # Keep a full issue's original scope and split its additions into new issues.
                    previous_total = int(total_match[1]) if total_match else len(prior['entries'])
                    old_done = sum(r in prior_scope for r in accepted)
                    old_text = body(build, prior['entries'], public, me, previous_total, old_done, True)
                    action = 'unchanged' if prior['body'] == old_text else 'update'
                    old_title = f'claim: {build} {scope(prior["entries"], public, build)} ({previous_total} functions)'
                    plans.append((action, prior, old_title, old_text))
                    for extra_title, extra_body, _ in parts(build, additions, public, me, True, counts):
                        plans.append(('open', None, extra_title, extra_body))
                    continue
                title = f'claim: {build} {scope(all_entries, public, build)} ({total} functions)'
                suffix = re.search(r' \(part [0-9]+ of [0-9]+\)$', prior['title'])
                if suffix:
                    title += suffix[0]
            action = 'unchanged' if prior and prior['body'] == text and prior['title'] == title else ('update' if prior else 'open')
            plans.append((action, prior, title, text))
    if len(plans) > 15:
        raise ValueError('publish would exceed 15 issues; consolidate the local groups')
    for action, prior, title, text in plans:
        print(f'{action}: ' + (f'#{prior["number"]} ' if prior else '') + title)
        if dry_run:
            print(text)
        elif action == 'open':
            number = gh.create(title, text, me)
            print(f'https://github.com/{REPO}/issues/{number}')
            # Resolve a concurrent external claim using the same older-wins rule as contrib.
            parsed = parse_issue(dict(number=number, title=title, body=text))
            rivals = ClaimIndex(gh.issues(), build).overlaps(parsed['entries'], me)
            if any(it['number'] < number for it in rivals):
                gh.close(number, 'Withdrawn: an older overlapping claim won the publication race.')
                raise ValueError('an older overlapping claim won the publication race')
        elif action == 'update':
            renew(gh, prior, active)
            gh.edit(prior['number'], title, text, me)
        elif action == 'unchanged':
            match = re.search(r'^Accepted on origin/main: (\d+) / (\d+)$', text, re.M)
            if match:
                keep_alive(gh, prior, active, int(match[1]), int(match[2]))
    return plans


def sync(root, gh=None):
    gh = gh or GitHub(root)
    public = git_json(root, 'origin/main')
    me = load_json(Path(root) / '.local/claims-config.json').get('project_login') or gh.user()
    active = active_entries(root, public)
    for it in gh.issues():
        if MARKER not in it.get('body', '') or it['author'] != me:
            continue
        functions = [f for f in public['functions'] if f['build_id'] == it.get('build_id') and
                     any(a <= f['rva'] < b for a, b in it['entries'])]
        done = sum(f['status'] == 'matched' for f in functions)
        match = re.search(r'^Functions: (\d+)$', it['body'], re.M)
        if not match:
            continue
        total = int(match[1])
        if done == total and total > 0:
            text = re.sub(r'^Accepted on origin/main: \d+ / \d+$', f'Accepted on origin/main: {done} / {total}', it['body'], flags=re.M)
            if text != it['body']:
                gh.edit(it['number'], it['title'], text, me)
            gh.close(it['number'])
        elif done and MANAGED in it['body']:
            accepted = sorted(f['rva'] for f in functions if f['status'] == 'matched')
            remaining = []
            for start, end in it['entries']:
                cursor = start
                for address in accepted:
                    if cursor <= address < end:
                        if cursor < address:
                            remaining.append((cursor, address))
                        cursor = address + 1
                if cursor < end:
                    remaining.append((cursor, end))
            if remaining:
                # Retain unknown starts and their declared count; absence is not acceptance.
                left = total - done
                title = f'claim: {it["build_id"]} {scope(remaining, public, it["build_id"])} ({left} functions)'
                text = body(it['build_id'], remaining, public, me, total=left, done=0, managed=True)
                renew(gh, it, active, 'Claim scope updated; only the listed active functions are renewed.', maintenance=True)
                gh.edit(it['number'], title, text, me)
        else:
            text = re.sub(r'^Accepted on origin/main: \d+ / \d+$', f'Accepted on origin/main: {done} / {total}', it['body'], flags=re.M)
            if text != it['body']:
                if MANAGED not in it['body'] or renew(gh, it, active):
                    gh.edit(it['number'], it['title'], text, me)
            elif it.get('build_id') == public['target_build_id']:
                keep_alive(gh, it, active, done, total)
        print(f'#{it["number"]}: accepted {done}/{total}' + ('; closed' if done == total else ''))


def completed(item, public):
    """True when every function a claim names is matched on `public`; unknown scope is never complete."""
    build = public.get('target_build_id')
    if item.get('pull_request') or item.get('build_id') != build or not item.get('entries'):
        return False
    rows = {f['rva']: f for f in public['functions'] if f['build_id'] == build}
    found = [f for r, f in rows.items() if any(a <= r < b for a, b in item['entries'])]
    # A single address missing from the inventory is a function that is not mapped yet, so not matched.
    if not found or any(b == a + 1 and a not in rows for a, b in item['entries']):
        return False
    declared = re.search(r'^Functions: (\d+)$', item.get('body') or '', re.M)
    # A range may also hold starts the inventory does not list; its declared count says how many to expect.
    if declared and any(b > a + 1 for a, b in item['entries']) and int(declared[1]) > len(found):
        return False
    return all(f['status'] == 'matched' for f in found)


def close_completed(gh, public, dry_run=False):
    """Close every open claim whose functions are all matched, whoever filed it. Returns the numbers.

    Claims are advisory, so closing only tidies the list; the single comment says why.
    """
    closed = []
    for item in gh.open_claims():
        if completed(item, public):
            if not dry_run:
                gh.close(item['number'], DONE_COMMENT)
            closed.append(item['number'])
    return closed


def function_counter(public, build, offered=()):
    """A function that counts the unmatched functions in claim entries. A range counts the functions in it that
    the inventory or `offered` (the published target starts) list, not its addresses; a single address neither
    lists counts as one."""
    rows = {f['rva']: f['status'] for f in public['functions'] if f['build_id'] == build}
    known = set(rows) | set(offered)
    open_starts = sorted(r for r in known if rows.get(r) != 'matched')

    def count(entries):
        unlisted = {a for a, b in entries if b == a + 1 and a not in known}
        return len(unlisted) + sum(bisect_left(open_starts, b) - bisect_left(open_starts, a)
                                   for a, b in ClaimIntervals(entries).entries)
    return count


def offered_starts(root):
    """The published target starts, empty when the shards cannot be read."""
    import claimable
    return set(claimable.published_sizes(root))


def _owners(item):
    return {login.casefold() for login in [item.get('author'), *(item.get('assignees') or ())] if login}


def history_item(raw):
    """A claim issue as `own_claim_conflicts` reads it: parsed, with `closed_at` when it is closed."""
    return dict(parse_issue(raw), closed_at=raw.get('closed_at') if raw.get('state') == 'closed' else None)


EDITS = 'userContentEdits(first:100%s){pageInfo{hasNextPage endCursor} nodes{deletedAt diff}}'
RENAMES = 'timelineItems(first:100,itemTypes:RENAMED_TITLE_EVENT){nodes{... on RenamedTitleEvent{previousTitle}}}'


def add_revisions(graphql, repo, items):
    """Put on each claim item every function its issue has ever listed, so neither `--trim` nor a hand edit
    shortens the cooldown: `past_entries` (all revisions and former titles), `original_entries` (as opened) and
    `history_deleted` (a revision was deleted). `graphql` takes a query and returns its `data`."""
    owner, name = repo.split('/')

    def ask(wanted):
        fields = ' '.join(f'i{n}: issue(number:{n}){{{EDITS % after} {RENAMES}}}' for n, after in wanted)
        return graphql(f'query{{repository(owner:"{owner}",name:"{name}"){{{fields}}}}}')['repository']

    by_number = {item['number']: item for item in items}
    numbers = sorted(by_number)
    for offset in range(0, len(numbers), 10):
        found = ask([(n, '') for n in numbers[offset:offset + 10]])
        for number in numbers[offset:offset + 10]:
            item = by_number[number]
            renamed = found[f'i{number}']['timelineItems']['nodes']
            page = found[f'i{number}']['userContentEdits']
            nodes = list(page['nodes'])
            while page['pageInfo']['hasNextPage']:
                page = ask([(number, f',after:"{page["pageInfo"]["endCursor"]}"')])[f'i{number}']['userContentEdits']
                nodes += page['nodes']
            bodies = [n['diff'] for n in nodes if n.get('diff') is not None]  # newest first
            item['history_deleted'] = any(n.get('deletedAt') for n in nodes)
            versions = [parse_issue(dict(number=number, title=item['title'], body=text))['entries'] for text in bodies]
            versions += [parse_issue(dict(number=number, title=event['previousTitle'], body=''))['entries']
                         for event in renamed]
            item['past_entries'] = sorted({e for entries in versions for e in entries})
            if bodies:
                item['original_entries'] = parse_issue(
                    dict(number=number, title=item['title'], body=bodies[-1]))['entries']


def own_claim_conflicts(entries, history, author, at=None, number=None, cooldown=RECLAIM_COOLDOWN):
    """`(number, closed_at, overlap)` for each earlier claim of `author` that forbids claiming `entries` at `at`:
    one that is still open (`closed_at` None) or closed less than `cooldown` before.

    `history` holds `history_item` rows, open and closed; `number` is the claim being judged, when it exists.
    A claim counts with every function it has listed (`add_revisions`). Claims closed before RULES_FROM, claims
    the sweep refused and claims that were forbidden when opened held nothing. A claim withdrawn within
    CLAIM_MIN_AGE starts no cooldown, but only once: a second quick claim on the same functions does."""
    who = (author or '').casefold()
    if not who or not entries:
        return []
    ref = at or datetime.now(timezone.utc)
    oldest = datetime.min.replace(tzinfo=timezone.utc)

    def order(item):
        return (stamp(item['created_at']) if item.get('created_at') else oldest, item['number'])

    def against(wanted, when, holders):
        hits = []
        for held, closed in holders:
            if closed is not None and when - closed >= cooldown:
                continue
            listed = held['entries'] + held.get('past_entries', [])
            if held.get('history_deleted'):
                listed = list(wanted)  # what it listed can no longer be read
            overlap = [(max(a, c), min(b, d)) for a, b in wanted for c, d in listed if a < d and c < b]
            if overlap:
                hits.append((held['number'], held.get('closed_at'), overlap))
        return hits

    holders, withdrawn = [], []
    for item in sorted(history, key=order):
        if item.get('pull_request') or not (item.get('title') or '').startswith('claim:') or who not in _owners(item):
            continue
        if item['number'] == number or number is not None and order(item) > (ref, number):
            continue
        if item.get('refused'):
            continue
        created = order(item)[0]
        closed = stamp(item['closed_at']) if item.get('closed_at') else None
        if closed is not None and closed < RULES_FROM:
            continue
        opened_with = item.get('original_entries') or item['entries']
        if closed is not None and created != oldest and closed - created < CLAIM_MIN_AGE:
            if not against(opened_with, created, withdrawn):
                withdrawn.append((item, closed))
                continue
        if not against(opened_with, created, holders):
            holders.append((item, closed))
    return against(ClaimIntervals(entries).entries, ref, holders)


def lapsed(item, now=None):
    """True when no part of the claim holds anything any more."""
    return not item.get('pull_request') and not live_entries(item, now)


def sweep(gh, public, dry_run=False, now=None, root=ROOT):
    """Close every open claim that is finished, lapsed or refused. Returns (matched, closed otherwise) issue numbers.

    A claim whose functions are all matched closes as done even when it is also silent; a lapsed claim with
    unmatched functions closes as lapsed. Claims are advisory, so closing only tidies the list; the single comment
    says why. From RULES_FROM a claim opened since then is also refused (and labelled REFUSED_LABEL) when its
    author held the same functions in an open claim or one closed within RECLAIM_COOLDOWN, when it overlaps another
    author's older claim, or when it takes its author past MAX_ACCOUNT_CLAIM_FUNCTIONS.

    The timeline is read for any uncompleted claim that looks lapsed or whose created_at is at least CLAIM_LAPSE old,
    so a non-owner comment or bot update that bumped GitHub's updated_at cannot hide a lapsed claim.
    """
    ref = now or datetime.now(timezone.utc)
    final = rules_on(ref)

    def needs_timeline(item):
        if completed(item, public):
            return False
        if lapsed(item, now):
            return True
        created = item.get('created_at')
        return bool(created) and ref - stamp(created) >= CLAIM_LAPSE

    def order_key(item):
        created = item.get('created_at')
        return (stamp(created) if created else datetime.min.replace(tzinfo=timezone.utc), item['number'])

    done, stale, active_by_author = [], [], {}
    items = sorted(gh.open_claims(with_activity=needs_timeline), key=order_key)
    history, count, offered = [], None, set()
    if final:
        # A claim still live was opened within CLAIM_LAPSE, and a cooldown reaches that much further back.
        since = (ref - CLAIM_LAPSE - RECLAIM_COOLDOWN).strftime('%Y-%m-%dT%H:%M:%SZ')
        try:
            for page in range(1, 101):
                batch = gh.api(f'repos/{REPO}/issues?state=closed&since={since}&per_page=100&page={page}')
                history += [history_item(r) for r in batch
                            if r.get('state') == 'closed' and 'pull_request' not in r]
                if len(batch) < 100:
                    break
        except (OSError, ValueError, RuntimeError) as exc:
            print(f'warning: closed claims unreadable ({exc}); no cooldown for them in this sweep', file=sys.stderr)
        history += items
        offered = offered_starts(root)
        if not offered:
            print('warning: the published target starts are unreadable; ranges are not held to the claim limit '
                  'in this sweep', file=sys.stderr)
        count = function_counter(public, public.get('target_build_id'), offered)
        judged = {who for item in items if item.get('created_at') and stamp(item['created_at']) >= RULES_FROM
                  for who in _owners(item)}
        try:
            add_revisions(gh.graphql, REPO, [it for it in history
                                             if it['title'].startswith('claim:') and _owners(it) & judged])
        except (OSError, ValueError, KeyError, TypeError, RuntimeError) as exc:
            print(f'warning: claim edit histories unreadable ({exc}); trimmed functions are not seen in this sweep',
                  file=sys.stderr)
    for item in items:
        reason, bucket = None, None
        if completed(item, public):
            reason, bucket = DONE_COMMENT, done
        elif lapsed(item, now):
            reason, bucket = FINAL_LAPSED_COMMENT if final else LAPSED_COMMENT, stale
        elif final:
            author = (item.get('author') or '').casefold()
            opened = stamp(item['created_at']) if item.get('created_at') else None
            new = opened is not None and opened >= RULES_FROM
            if new and own_claim_conflicts(item['entries'], history, author, at=opened, number=item['number']):
                reason, bucket = COOLDOWN_COMMENT, stale
            elif new and author and any(ClaimIntervals(entries).overlaps(a, b)
                                        for other, entries in active_by_author.items() if other != author
                                        for a, b in item['entries']):
                reason, bucket = OVERLAP_COMMENT, stale
            elif author:
                seen = active_by_author.setdefault(author, [])
                countable = offered or all(b == a + 1 for a, b in seen + item['entries'])
                if new and countable and count(seen + item['entries']) > MAX_ACCOUNT_CLAIM_FUNCTIONS:
                    reason, bucket = CAP_COMMENT, stale
                else:
                    seen.extend(item['entries'])
        if reason is None:
            continue
        if not dry_run:
            if reason in (COOLDOWN_COMMENT, OVERLAP_COMMENT, CAP_COMMENT):
                try:
                    gh.mark_refused(item['number'])
                except (OSError, ValueError, RuntimeError) as exc:
                    print(f'warning: #{item["number"]} could not be labelled {REFUSED_LABEL} ({exc}); it starts a '
                          'cooldown', file=sys.stderr)
            gh.close(item['number'], reason)
        bucket.append(item['number'])
    return done, stale


def close_idle_drafts(gh, dry_run=False, now=None):
    """Close every idle draft whose linked claim issues have all closed. Returns the numbers.

    A draft that links no claim stays: nothing says which functions it was for.
    """
    drafts = []
    for page in range(1, 101):
        rows = gh.api(f'repos/{REPO}/pulls?state=open&per_page=100&page={page}')
        drafts += [p for p in rows if idle_draft(p.get('draft'), p.get('updated_at'), now)]
        if len(rows) < 100:
            break
    def closed_claim(number):
        issue = gh.api(f'repos/{REPO}/issues/{number}')
        return (issue.get('state') == 'closed' and 'pull_request' not in issue
                and (issue.get('title') or '').startswith('claim:'))

    closed = []
    for pull in drafts:
        linked = linked_claims(pull.get('body'))
        if not linked or len(linked) > MAX_LINKED_CLAIMS:
            continue
        try:
            if not all(closed_claim(n) for n in linked):
                continue
            if not dry_run:
                gh.run('pr', 'close', pull['number'], '--repo', REPO, '--comment', IDLE_DRAFT_COMMENT)
        except Exception as exc:  # one unreadable number or failed close must not stop the others
            print(f'warning: idle draft #{pull["number"]} left open ({exc})', file=sys.stderr, flush=True)
            continue
        closed.append(pull['number'])
    return closed


def sync_safe(root):
    try:
        sync(root)
    except (OSError, ValueError, RuntimeError, KeyError, TypeError) as exc:
        print(f'warning: claim sync failed ({exc}); integration remains successful; retry claims.py sync when online', file=sys.stderr)


def main(argv=None):
    p = agent_advice.ArgumentParser(description=__doc__)
    p.add_argument('--root', type=Path, default=ROOT)
    p.add_argument('--cache-dir', type=Path)
    sub = p.add_subparsers(dest='cmd', required=True)
    for cmd in ('list', 'check', 'publish', 'sync', 'close-done', 'sweep'):
        s = sub.add_parser(cmd)
        s.add_argument('--refresh', action='store_true')
        if cmd == 'check':
            s.add_argument('rvas', nargs='+')
        if cmd in ('publish', 'close-done', 'sweep'):
            s.add_argument('--dry-run', action='store_true')
        if cmd == 'publish':
            s.add_argument('--family-root', type=Path, action='append', default=[])
            s.add_argument('--cluster-list', type=Path, action='append', default=[])
    a = p.parse_args(argv)
    try:
        gh = GitHub(a.root)
        if a.cmd == 'publish':
            publish(a.root, gh, git_json(a.root), a.family_root, a.cluster_list, a.dry_run)
        elif a.cmd == 'sync':
            sync(a.root, gh)
        elif a.cmd == 'close-done':
            done = close_completed(gh, git_json(a.root, 'origin/main'), a.dry_run)
            print(('would close: ' if a.dry_run else 'closed: ') + (', '.join(f'#{n}' for n in done) or 'none'))
        elif a.cmd == 'sweep':
            done, stale = sweep(gh, git_json(a.root, 'origin/main'), a.dry_run, root=a.root)
            verb = 'would close' if a.dry_run else 'closed'
            drafts = close_idle_drafts(gh, a.dry_run)
            for label, numbers in (('matched', done), ('lapsed', stale), ('idle drafts', drafts)):
                print(f'{verb} ({label}): ' + (', '.join(f'#{n}' for n in numbers) or 'none'))
        else:
            index, _ = cached(a.root, a.refresh, gh, a.cache_dir)
            public = git_json(a.root)
            build = public['target_build_id']
            index = ClaimIndex(index.records, build)
            if a.cmd == 'check':
                import giveup
                for address in a.rvas:
                    hits = claimed(index, rva(address))
                    print(address + ': ' + (', '.join(f'#{it["number"]} @{it["author"]}' for it in hits) or 'unclaimed'))
                    # What earlier drafters learned about the function comes with the answer to "may I take it?".
                    for line in giveup.lines_for(a.root, [address]):
                        print('  ' + line)
            else:
                print('issue\tassignee\tcount\tdone\tage (days)')
                for it in index.records:
                    current_entries = live_entries(it)
                    if not current_entries:
                        continue
                    rows = [f for f in public['functions'] if f['build_id'] == build and
                            any(x <= f['rva'] < y for x, y in current_entries)]
                    count = re.search(r'^Functions: (\d+)$', it['body'], re.M)
                    total = int(count[1]) if count and current_entries == it['entries'] else len(rows)
                    age = (datetime.now(timezone.utc) - stamp(it.get('created_at') or it['updated_at'])).days
                    print(f'{it["number"]}\t{it["author"]}\t{total}\t{sum(f["status"] == "matched" for f in rows)}\t{age}')
    except (OSError, ValueError, RuntimeError, KeyError, TypeError) as exc:
        print(f'claims: {agent_advice.explain(exc, "claims")}', file=sys.stderr)
        return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
