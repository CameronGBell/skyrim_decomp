# The forms of `data/progress.json`

[`tools/progress_io.py`](../tools/progress_io.py) is the only reader and writer of `data/progress.json`. Tools
always see full rows. On disk the file has one of three forms; `row_format` at its top names it.

| | Form 1 (no `row_format`) | Form 2 | Form 3 |
| --- | --- | --- | --- |
| `name_source` | the text | `@<code>` into the top-level `name_sources` table, `{rva}` standing for the row's own address | as form 2 |
| `build_id`, `id` | in every row | in every row | left out when they are `target_build_id` and `<build_id>-0x<rva>` |
| `report` | in every row that has one | the same | left out when it equals `evidence` |
| Size at 81,395 rows (2026-12-21) | 32.7 MiB | 24.9 MiB | 17.3 MiB |
| Added per new row | about 420 bytes | about 313 bytes | about 197 bytes |
| Projected at 135,000 rows | about 54 MiB, over the 48 MiB cap | about 41 MiB | 27 to 29 MiB |
| Tools older than the loader | work | work | do not work |

A value that does not follow from its rule is written out in its row, and `write` unpacks every row again and
compares it before it touches the file. `tests/test_progress_io.py` repeats that over the committed inventory.

## How the file changes form

The PR bots rewrite this file with every record commit, so no PR carries a converted file: it would be out of
date before it merged. The bots convert it. `write` uses the later one of `WRITE_FORM` and the form it finds, and
`tools/record.py` runs from the bot's tree at `origin/main`, whatever revision the bot itself runs. So the first
record commit after `WRITE_FORM` moves on `main` converts the file. Nobody pauses, restarts or times anything.

**Step 1, form 2: merge the loader.** It sets `WRITE_FORM` to 2. A bot process still on older code keeps working,
because every field its code reads is still in the row. If a host never updates, nothing breaks.

**Step 2, form 3: documented, not planned.** It can wait until the file gets closer to its cap. It would set `WRITE_FORM = SHORT` in a one-line PR, only when no bot runs a revision
older than the loader. There, `tools/ghidra/export_pack.py` (run from the bot's own checkout) stops on a row without
an `id`, and `pr_bot.py` takes a matched function without a `report` for one without a record. To see what runs:

```sh
python3 tools/bot_revisions.py --contains <merge commit of step 1> --hours 36
```

Before that PR, also run the tools that read the file on a form 3 copy: the test that looks for direct readers is a
text search and misses, for example, a `json.loads(path.read_text())`.

It only reads public bot comments and their edit history. It cannot tell two bots on one account apart, and a bot
that wrote nothing in the window is not listed. Run it when step 1 is older than the window, or it still lists the
revisions from before. If a host never updates, leave step 2 out: at about 313 bytes a row, form 2 reaches the 40 MiB warning at
about 132,000 rows and the 48 MiB cap at about 159,000.

## Races and conflicts

- **Two record commits, one of which converts.** The conversion changes every row, so the one that loses the
  push race conflicts. `record.py` then resets to the new `main` and applies its record again on the fresh file.
  `SwitchRace` in `tests/test_progress_io.py` runs this in both directions through real git.
- **A record run that started before step 1 merged and pushes after the conversion** still has the old writer
  loaded. It loses no row, but leaves full text in its new rows, which `check.py` reports as not canonical. The
  next record commit, or `python3 tools/progress_io.py`, folds them in.
- **Never resolve a conflict in this file by taking one side.** Start from `main`'s file, add your rows again
  (full rows are fine) and run `python3 tools/progress_io.py`.
- **Function PRs** do not touch the file and need nothing. **Mapping PRs** conflict once when the form changes and
  are redone as above. The mapping check refuses a PR that changes the form, and one whose
  row uses a text that `main` has dropped from the table since (`json`: merge `main` and run the tool). A bot on older
  code cannot read the label of a row a mapping PR adds in form 2 and takes a new text for a change outside the rows:
  it refuses with `guess-label` or `top-level` until it updates.

By hand, `python3 tools/progress_io.py --form <n>` rewrites the file in one form. It gives the same bytes every time
and changes nothing on a file that is already there. To go back a form, move `WRITE_FORM` back and commit the
rewritten file with it.

The family generators pinned by SHA-256 read and write the file themselves: see [generators.md](generators.md).
