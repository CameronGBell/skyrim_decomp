# 0x23b240 Obj23b240::Function23b240

<!-- tags: wall/register-schedule -->

- Function: 0x23b240 Obj23b240::Function23b240
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 392/748 (aligned_matching_bytes)
- Attempts: 2

## What differed

392/748 best. Saved registers and the restart path for the two nested lists differ.

## Spellings tried that did not help

Tried breaking the inner loop and restarting the outer traversal directly after modification.

## Spelling that fixed it

Unsolved. An iterator helper may track changes to the current node separately.
