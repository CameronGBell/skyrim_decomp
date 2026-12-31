# 0x2d28e0 Obj2d28e0::Function2d28e0

<!-- tags: wall/register-schedule -->

- Function: 0x2d28e0 Obj2d28e0::Function2d28e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 625/671 (aligned_matching_bytes)
- Attempts: 9

## What differed

Closest version saved an extra pointer during cleanup and reversed comparisons of the three base objects.

## Spellings tried that did not help

Separate coordinate fields, keeping base and output pointers, direct handle lookup, returned pointer and adopting the result.

## Spelling that fixed it

Unsolved. Acquiring the linked reference changes whether the compiler keeps a separate owner for cleanup.
