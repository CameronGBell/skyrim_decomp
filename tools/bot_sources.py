"""Keep the PR bot's source clones present and at their pins.

The origin check compares a pull request with the public decompilations and community headers cloned under
`.local/sources`. `contrib.py setup` makes those clones, but a bot that deploys itself never runs it, so a new
source or a moved pin used to wait for someone at the host. The bot calls `refresh` when it starts polling, which is
after every deploy and about hourly: the pins are those of the code that is running, and no pull request is being
checked yet. With every clone at its pin this only asks git for each HEAD.

A failure is logged and the bot starts anyway: the origin check already reports a cited source it cannot read as
unverified, and a later restart tries again (what a killed fetch left is cleared once it is a day old).
`SR_BOT_FETCH_SOURCES=0` turns this off. The anonymous sibling is not public and is never fetched here.
"""
import os
import subprocess
import sys
import time

BUDGET = 300  # seconds for all sources together, since a stalled download holds up every start; the largest took 25


def public_sources():
    """{repo: (path, revision, licence)} of every source `setup` fetches."""
    import contrib
    repo, path, revision = contrib.SIBLING_SOURCE
    return {**contrib.COMMUNITY_SOURCES, repo: (path, revision, 'CC0-1.0'), **contrib.SIBLING_EXTRA_SOURCES}


def elsewhere(root, env):
    """Repositories this host's config reads from a folder of the operator's own; those are left alone."""
    import check_labels
    from local_paths import local_path

    def place(path):
        return os.path.normcase(local_path(root, path, env).resolve())
    checkouts = {**check_labels.configured_checkouts(root, env), **check_labels.configured_siblings(root, env)}
    defaults = {**check_labels.DEFAULT_CHECKOUTS, **check_labels.DEFAULT_SIBLINGS}
    return {repo for repo, path in checkouts.items() if repo in defaults and place(path) != place(defaults[repo])}


def refresh(root, env=None, sources=None, runner=subprocess.run, clock=time.monotonic, log=print, budget=BUDGET):
    """(fetched, failed) repository names. Raises nothing that a bot should not start without."""
    env = dict(os.environ if env is None else env)
    if env.get('SR_BOT_FETCH_SOURCES') == '0':
        log('sources: not refreshed (SR_BOT_FETCH_SOURCES=0)', flush=True)
        return [], []
    env['GIT_TERMINAL_PROMPT'] = '0'  # a prompt would hold the bot's start forever
    fetched, failed, end = [], [], clock() + budget
    try:
        import contrib
        wanted = public_sources() if sources is None else sources
        skipped = elsewhere(root, env)
    except Exception as exc:  # the bot must start without this
        log(f'sources: NOT refreshed: {type(exc).__name__}: {exc}', file=sys.stderr, flush=True)
        return [], []

    def timed(cmd, **kw):
        left = end - clock()
        if left <= 0:
            raise subprocess.TimeoutExpired(cmd, budget)
        return runner(cmd, **{**kw, 'timeout': left})

    for repo, spec in wanted.items():
        if repo in skipped:
            log(f'sources: {repo} is read from a folder this host configured; not refreshed', flush=True)
            continue
        try:
            # One at a time, so a source that cannot be fetched does not keep back the others.
            ctx = contrib.Ctx(repo=root, env=env, interactive=False, runner=timed)
            if contrib.fetch_sources(ctx, {repo: spec}):
                fetched.append(repo)
                log(f'sources: fetched {repo}@{spec[1][:8]}', flush=True)
        except Exception as exc:
            failed.append(repo)
            log(f'sources: NOT refreshed {repo}@{spec[1][:8]} ({type(exc).__name__}: {exc}); pull requests that cite '
                'it may be reported as unverified; a later restart tries again', file=sys.stderr, flush=True)
    return fetched, failed
