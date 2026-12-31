# 0x4062b0 Obj4062b0::Function4062b0

<!-- tags: wall/register-schedule -->

- Function: 0x4062b0 Obj4062b0::Function4062b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 88/758 (aligned_matching_bytes)
- Attempts: 1

## What differed

88/758 best. The save area and the vector conversion and dot product sequences differ.

## Spellings tried that did not help

Used the shared handle lookup and vector math for both the adjusted frame and the parent fallback.

## Spelling that fixed it

Unsolved. The compiler keeps vector lanes live across loads instead of materializing a converted point.
