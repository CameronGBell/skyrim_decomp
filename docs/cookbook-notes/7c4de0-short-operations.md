# 0x7c4de0 Obj7c4de0::Function7c4de0

<!-- tags: wall/register-schedule -->

- Function: 0x7c4de0 Obj7c4de0::Function7c4de0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 15/69 (aligned_matching_bytes)
- Attempts: 4

## What differed

15/69. The status address and flag updates stay live across different paths.

## Spellings tried that did not help

Tried a status accessor and a local flag snapshot refreshed after a virtual call, with and without a separate skip path.

## Spelling that fixed it

Unsolved. The narrow flag test may belong to a reusable state helper.
