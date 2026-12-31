# 0x2d2660 Obj2d2660::Function2d2660

<!-- tags: wall/register-schedule -->

- Function: 0x2d2660 Obj2d2660::Function2d2660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 354/638 (aligned_matching_bytes)
- Attempts: 2

## What differed

354/638. The separate rotation buffer enlarges the frame and the skip flag is tested directly.

## Spellings tried that did not help

Used the shared actor and scratch array, then compared copied and borrowed matrices, marker order, and a shifted flag test.

## Spelling that fixed it

Unsolved. Rotation likely returns a matrix by value through the member call.
