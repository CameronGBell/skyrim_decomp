# 0x1129570 Build

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1129570 Build
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 426/437 aligned matching bytes
- Attempts: 6

## What differed
Linking each pool with a moving pointer and freeing scratch storage through a one-argument helper improved the comparison. The remaining difference involved the two counters in the depth loop.

## Spellings tried that did not help
Computing the bit count in a helper changed the initialization order. Explicit range assignments and a guarded do-while loop left the two counters allocated differently.

## Spelling that fixed it
none
