# 0x20fb00 Obj20fb00::Function20fb00

<!-- tags: wall/inlining -->

- Function: 0x20fb00 Obj20fb00::Function20fb00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 62/633 (aligned_matching_bytes)
- Attempts: 3

## What differed

62/633. Saved registers and branch placement differ around the split and root paths.

## Spellings tried that did not help

Separated the leaf insertion helper, nested by path depth, and counted each available neighbor separately.

## Spelling that fixed it

Unsolved. The order of the depth and position locals kept alive across the insertion.
