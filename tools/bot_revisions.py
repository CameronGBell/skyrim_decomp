#!/usr/bin/env python3
"""Which revisions the PR bots were seen running, read from their public comments. Read-only.

    python3 tools/bot_revisions.py --contains <commit> [--hours 48]

Every bot status ends with `<!-- pr-state code=<revision> head=<sha> ... -->`, the revision of the process that
wrote it. A bot can also carry an existing footer over, by editing a status or by posting its own copy of another
account's, so a comment's update time and author say nothing by themselves. A revision counts as seen only when an
edit changes the footer's code or head, or a comment is created with a footer that is not on the PR yet. It counts
at the time of that edit and for the account that made it.

Exit 0 when every revision seen contains the commit, 1 when one does not or none was seen.
"""
import argparse
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import re
import subprocess
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import repo_slug  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
FOOTER = re.compile(r'<!-- pr-state ([^>]*)-->')
BATCH = 10  # PRs per GraphQL call
COMMENTS = '''p%d: issueOrPullRequest(number: %d) { ... on PullRequest { comments(last: 100) { nodes {
  author { login } createdAt body
  userContentEdits(first: 50) { pageInfo { hasNextPage } nodes { editedAt editor { login } diff } } } } } }'''
LIMITS = '''What this cannot show:
- Several bots can share one login and a comment does not name its host, so one account can hide a second bot.
- A bot that wrote no new status in the window does not appear at all.
- A bot that posts the same revision and head as a status already on the PR is taken for a copy.'''


def footer(body):
    """(code, head) of a status, or None when it carries no revision."""
    match = FOOTER.search(body or '')
    fields = dict(part.split('=', 1) for part in match[1].split() if '=' in part) if match else {}
    return (fields['code'], fields.get('head')) if re.fullmatch(r'[0-9a-f]{40}', fields.get('code', '')) else None


def versions(comment):
    """[(account, time, footer, how)] of one comment, oldest first; how is 'created', 'edited' or 'cut off'."""
    edits = comment.get('userContentEdits') or {}
    # Newest first from GitHub, and each `diff` is the whole text after that edit. The oldest one is the
    # comment as created; a comment that was never edited has none.
    out = [((e.get('editor') or {}).get('login') or 'unknown', e['editedAt'], footer(e.get('diff')), 'edited')
           for e in reversed(edits.get('nodes') or [])]
    if not out:
        out = [((comment.get('author') or {}).get('login') or 'unknown', comment['createdAt'],
                footer(comment.get('body')), 'created')]
    # With more edits than one page the oldest one read only gives the footer that was there before.
    first = 'cut off' if (edits.get('pageInfo') or {}).get('hasNextPage') else 'created'
    return [out[0][:3] + (first,)] + out[1:]


def sightings(comments):
    """[(account, revision, time)] where a bot wrote a footer of its own, over all comments of one PR."""
    changes = []
    for comment in comments:
        before = None
        for login, when, now, how in versions(comment):
            if now and now != before:
                changes.append((when, login, now, how))
                before = now
    out, on_pr = [], set()
    for when, login, now, how in sorted(changes, key=lambda change: change[0]):
        if how == 'edited' or how == 'created' and now not in on_pr:
            out.append((login, now[0], when))
        on_pr.add(now)
    return out


def seen(prs, since):
    """{(account, revision): last time} of the sightings at or after `since` (an ISO time), over PRs' comments."""
    out = {}
    for comments in prs:
        for login, revision, when in sightings(comments):
            if when >= since:
                out[login, revision] = max(out.get((login, revision), ''), when)
    return out


def fetch(since):
    """The comments, with their edits, of every PR where a bot status was touched since then."""
    def gh(*args):
        return json.loads(subprocess.run(['gh', 'api', *args], capture_output=True, check=True).stdout)

    slug = repo_slug.current_slug()
    pages = gh('--paginate', '--slurp', f'repos/{slug}/issues/comments?since={since}&per_page=100')
    numbers = sorted({int(item['issue_url'].rsplit('/', 1)[1]) for page in pages for item in page
                      if '<!-- pr-state ' in (item.get('body') or '')})
    owner, name = slug.split('/')
    found = []
    for start in range(0, len(numbers), BATCH):
        parts = ' '.join(COMMENTS % (n, n) for n in numbers[start:start + BATCH])
        data = gh('graphql', '-f', f'query={{ repository(owner: "{owner}", name: "{name}") {{ {parts} }} }}')
        found += [pr['comments']['nodes'] for pr in data['data']['repository'].values() if pr]
    return found


def contains(root, commit, revision):
    """True or False, or None when this clone does not have the revision."""
    done = subprocess.run(['git', '-C', str(root), 'merge-base', '--is-ancestor', commit, revision],
                          capture_output=True)
    return {0: True, 1: False}.get(done.returncode)


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('--contains', required=True, metavar='COMMIT')
    parser.add_argument('--hours', type=int, default=48)
    args = parser.parse_args(argv)
    since = (datetime.now(timezone.utc) - timedelta(hours=args.hours)).strftime('%Y-%m-%dT%H:%M:%SZ')
    found = seen(fetch(since), since)
    subprocess.run(['git', '-C', str(ROOT), 'fetch', '-q', 'origin', 'main'], check=False)
    ok = bool(found)
    for (account, revision), when in sorted(found.items(), key=lambda row: row[1], reverse=True):
        verdict = contains(ROOT, args.contains, revision)
        ok = ok and verdict is True
        print(f'{account:16} {revision[:12]} last seen {when} '
              + {True: 'contains it', False: 'DOES NOT CONTAIN IT', None: 'UNKNOWN REVISION'}[verdict])
    print(f'In the last {args.hours} hours: ' + ('every revision seen contains it.' if ok else
                                                 'not every revision seen contains it.' if found else
                                                 'no bot status was written.'))
    print(LIMITS)
    return 0 if ok else 1


if __name__ == '__main__':
    raise SystemExit(main())
