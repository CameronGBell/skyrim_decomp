# 0xbade90 Objbade90::Functionbade90

<!-- tags: wall/inlining -->

- Function: 0xbade90 Objbade90::Functionbade90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 319/388 (aligned_matching_bytes)
- Attempts: 6

## What differed

319/388. Reuse of the sign mask and shift width differ during the two largest-axis selections.

## Spellings tried that did not help

Compared loop and explicit transpose, vector versus scalar result, mask storage and selector width.

## Spelling that fixed it

Unsolved. The helper loads its sign mask once for both selections. The first selector may use a narrower integer type.
