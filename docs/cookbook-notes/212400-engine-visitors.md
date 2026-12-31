# 0x212400 Obj212400::Function212400

<!-- tags: wall/register-schedule -->

- Function: 0x212400 Obj212400::Function212400
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 335/646 (aligned_matching_bytes)
- Attempts: 5

## What differed

Saving the separator and shifting the old keys differ. A key transfer is inlined on only some paths.

## Spellings tried that did not help

Used the shared node and shift helpers. Tried checked block moves, checked key copies and a relative insertion index.

## Spelling that fixed it

Unsolved. The range and single-key copy operations may be different overloads.
