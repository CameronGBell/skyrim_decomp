# 0x20f870 Obj20f870::Function20f870

<!-- tags: wall/inlining -->

- Function: 0x20f870 Obj20f870::Function20f870
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 144/643 (aligned_matching_bytes)
- Attempts: 3

## What differed

144/643. Saved registers and branch placement differ around the split and root paths.

## Spellings tried that did not help

Separated the leaf insertion helper, nested by path depth, and counted each available neighbor separately.

## Spelling that fixed it

Unsolved. The order of the depth and position locals kept alive across the insertion.
