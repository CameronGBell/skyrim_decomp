#!/usr/bin/env python3
"""Install the VS 2017 15.4 x64 compiler (cl 19.11.25548), admitted for the pad library ranges only.

    vs2017_toolset.py install --accept-license --root DIR [--toolset ID] [--sdk-from ROOT [--wrapper]] [--work DIR]

The same source as setup_toolchain.sh, whose pins are read from it: the msvc-wine commit and the VS 2017 15.9.85
installer manifest (checked by SHA-256). msvc-wine's vsdownload.py fetches the three side-by-side 14.11 packages
from Microsoft and checks each payload against the manifest; the compiler binaries are then checked against
`pinned/19.11.25548.sha256`. The Windows SDK is the pinned install's (`--sdk-from`). Standard library and git.
"""
import argparse
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile
import urllib.request

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import vs2015_u2  # noqa: E402
from vs2015_u2 import SetupError, rmtree, sha256_file  # noqa: E402

TOOLSET = '19.11.25548'
PINS = HERE / 'pinned' / f'{TOOLSET}.sha256'
PACKAGES = tuple(f'Microsoft.VisualC.14.11.{name}' for name in
                 ('Tools.HostX64.TargetX64', 'CRT.Headers', 'CRT.x64.Desktop'))


def source_pins():
    """The msvc-wine and installer manifest pins of setup_toolchain.sh."""
    text = (HERE / 'setup_toolchain.sh').read_text(encoding='utf-8')
    return dict(re.findall(r'^(MSVC_WINE_URL|MSVC_WINE_COMMIT|VSMAN_URL|VSMAN_SHA256)=(\S+)$', text, re.M))


def run(cmd):
    proc = subprocess.run(cmd, stdin=subprocess.DEVNULL, capture_output=True, text=True, timeout=1500)
    if proc.returncode != 0:
        raise SetupError(f'{Path(cmd[0]).name} failed ({proc.returncode}): {(proc.stderr or proc.stdout)[-300:]}')


def download_command(wine, manifest, work, dest):
    off = [arg for part in ('default', 'msvc', 'sdk', 'asan', 'atl', 'dia', 'msbuild', 'devcmd')
           for arg in (f'--with-{part}', 'no')]
    return [sys.executable, '-I', str(wine / 'vsdownload.py'), '--manifest', str(manifest), '--major', '15',
            '--host-arch', 'x64', '--architecture', 'x64', *off, '--skip-recommended', '--accept-license',
            '--cache', str(work / 'cache'), '--dest', str(dest), *PACKAGES]


def fetch(work):
    """The downloaded `VC/Tools/MSVC/<version>` directory, under `work`."""
    pins = source_pins()
    wine = work / 'msvc-wine'
    # Always a fresh clone: a removal that left Git's read-only objects behind leaves a broken `.git`.
    if wine.exists():
        rmtree(wine)
    run(['git', 'clone', '-q', pins['MSVC_WINE_URL'], str(wine)])
    run(['git', '-C', str(wine), '-c', 'advice.detachedHead=false', 'checkout', '-q', pins['MSVC_WINE_COMMIT']])
    manifest = work / 'VisualStudio.vsman'
    with urllib.request.urlopen(pins['VSMAN_URL'], timeout=600) as response, open(manifest, 'wb') as out:
        shutil.copyfileobj(response, out)
    if sha256_file(manifest) != pins['VSMAN_SHA256']:
        raise SetupError('the installer manifest differs from the pin')
    dest = work / 'download'
    if dest.exists():
        rmtree(dest)
    run(download_command(wine, manifest, work, dest))
    found = list((dest / 'VC' / 'Tools' / 'MSVC').glob('14.11.*'))
    if len(found) != 1:
        raise SetupError('the packages did not give one 14.11 toolset')
    return found[0]


def verify_pins(bindir):
    pins = dict(reversed(line.split()) for line in PINS.read_text().splitlines() if len(line.split()) == 2)
    bad = [name for name, digest in pins.items()
           if not (bindir / name).is_file() or sha256_file(bindir / name) != digest]
    if bad or not pins:
        raise SetupError('compiler binaries differ from ' + PINS.name + ': ' + ', '.join(bad))


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument('command', choices=('install',))
    parser.add_argument('--toolset', choices=(TOOLSET,), default=TOOLSET)
    parser.add_argument('--root', type=Path, required=True)
    parser.add_argument('--sdk-from', type=Path, help='an install whose Windows Kits to reuse')
    parser.add_argument('--work', type=Path)
    parser.add_argument('--wrapper', action='store_true',
                        help='also lay out the msvc-wine wrapper of --sdk-from for this toolset (Wine hosts)')
    parser.add_argument('--accept-license', action='store_true',
                        help='use the compiler under the Visual Studio 2017 Build Tools terms')
    args = parser.parse_args(argv)
    if not args.accept_license:
        print('error: pass --accept-license to use the compiler under the Visual Studio 2017 Build Tools terms',
              file=sys.stderr)
        return 7
    work = args.work or Path(tempfile.mkdtemp(prefix='sr-vs2017-'))
    try:
        work.mkdir(parents=True, exist_ok=True)
        source = fetch(work)
        tree = args.root / 'VC' / 'Tools' / 'MSVC' / source.name
        if tree.exists():
            rmtree(tree)
        shutil.copytree(source, tree)
        bindir = tree / 'bin' / 'Hostx64' / 'x64'
        verify_pins(bindir)
        if args.sdk_from:
            vs2015_u2.add_sdk(args.root, args.sdk_from, args.wrapper, source.name)
        print(f'vs2017 15.4 compiler installed at {bindir}: pins match')
        if os.environ.get('GITHUB_OUTPUT'):
            with open(os.environ['GITHUB_OUTPUT'], 'a') as out:
                out.write(f'bin={bindir}\n')
        return 0
    except (SetupError, OSError, KeyError, subprocess.SubprocessError) as exc:
        print(f'error: {exc}', file=sys.stderr)
        return 1
    finally:
        if not args.work and work.exists():
            rmtree(work)


if __name__ == '__main__':
    sys.exit(main())
