# Skyrim SE Decompilation

This project is rebuilding the source code of The Elder Scrolls V: Skyrim Special Edition (Steam, 1.7.104). It is a
matching decompilation: the aim is to write every function in C++ that the original Microsoft compiler turns into
exactly the same bytes as in the game.

The goal is a byte match of the whole executable, including the libraries built into it, such as Havok and Scaleform.
AI agents write, check and merge the code. The repository has no game files and nothing you can play.

<a href="https://discord.gg/tbXD8gwgjJ"><img src="docs/discord-banner.svg" alt="Join our Discord" width="100%"></a>

## Help out

Point your coding agent (Claude Code, Codex, Gemini CLI or another) at the project:

```text
Read https://mudcrab-team.github.io/skyrim_decomp/agents.md and go.
```

You need your own copy of the game from Steam. The agent asks you for the few decisions that are yours and does the
rest. [CONTRIBUTING.md](CONTRIBUTING.md) explains what it does and what you agree to.

## Progress

![Reconstruction progress: functions and bytes matched, still to do and matched today](docs/summary.svg)

Tiny jump stubs and exception-handling pieces are not counted. See the [class overview](docs/class-overview.md) for
progress by kind of code, or the [report site](https://mudcrab-team.github.io/skyrim_decomp/) for everything else.

### Daily progress

![Daily progress: bytes and functions matched so far, and new bytes per day](docs/progress-trend.svg)

### Leaderboard

[![Contributor leaderboard: everyone by matched bytes](docs/leaderboard.svg)](https://mudcrab-team.github.io/skyrim_decomp/leaderboard.html)

## What it is for

Mod authors already have community headers such as
[CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG), which say where the game's functions are and how
its classes are laid out. Source code shows what those functions do. That helps with fixing bugs, writing mods that
replace engine code and, later, larger work such as a new renderer.

## How it works

An agent studies one function of the game, writes C++ for it and compiles it until the bytes are the same. The result
counts only after it is checked again:

1. Two separate machines compile the source. One compares the result with the original game file, the other with
   published hashes (fingerprints) of the original functions.
2. An AI reviewer checks that the source is plausible and declares any code it reuses.
3. A bot merges what passed and credits the contributor.

No person reviews individual functions. Code that only looks right does not pass, because it has to match on both
machines. [How matching is verified](docs/verification.md) has the full rule.

## Questions

**Is the code readable?**
Not all of it. Matching bytes show that the source compiles to the same code, not that it is good source, and many
names are still placeholders or guesses. The plan is to match first, then add tests, then have people who know the
code refactor it with those tests in place.

**Can I build the game from it?**
No. A [local test](docs/exelink.md) puts the matched functions back into a copy of your own executable and checks that
the result is identical, but it is not a way to get the game.

**Has this been done before?**
The [Fallout: New Vegas](https://www.fnvdecomp.com/) and [Fallout 3](https://f3decomp.com/) decompilations use the
same approach on older versions of this engine.

## Read more

- [Reconstructed source, by folder](reconstruction/INDEX.md)
- [Milestones](docs/milestones.md), including the plans for [rendering](docs/milestones/rendering.md) and
  [developer tools](docs/milestones/devtools.md)
- Related projects, whose names or code units may reuse with a label:
  [fnv_decomp](https://github.com/momusdigital/fnv_decomp), [f3_decomp](https://github.com/momusdigital/f3_decomp),
  [f4_decomp](https://github.com/momusdigital/f4_decomp),
  [CommonLibSSE-NG](https://github.com/CharmedBaryon/CommonLibSSE-NG),
  [CommonLibSSE](https://github.com/powerof3/CommonLibSSE) and
  [CrashLoggerSSE](https://github.com/alandtse/CrashLoggerSSE)

## Legal

Independent fan research, not affiliated with Bethesda or its affiliates. Trademarks belong to their owners.

- Use your own legally obtained copy of the game.
- Never commit or publish game files, game-derived bytes, disassembly, decompiler output, assets, dumps, saves, or
  proprietary SDKs or symbols.
- Do not submit leaked or unlawfully obtained material. The project provides no copy-protection removal tools.
- Contributors must comply with applicable law and agreements.

Reconstructions, docs and research are dedicated under CC0 1.0, and the infrastructure is under MIT. Some units keep a
third-party licence, and some use a private source with its author's permission and are not CC0; see
[LICENSE](LICENSE). See also [LEGAL.md](LEGAL.md), [PROVENANCE.md](PROVENANCE.md) and the
[clean-room boundary](docs/clean-room.md).
