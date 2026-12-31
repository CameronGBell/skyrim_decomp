# 0x7ba7e0 Obj7ba7e0::Function7ba7e0

<!-- tags: wall/register-schedule -->

- Function: 0x7ba7e0 Obj7ba7e0::Function7ba7e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 297/739 (aligned_matching_bytes)
- Attempts: 5

## What differed

The pointer lives in a frame slot across the virtual predicate and is fetched again for the distance calculation.

## Spellings tried that did not help

Tried shared reference and array types, direct handle resolution, two smart pointer wrappers and a cached actor pointer.

## Spelling that fixed it

Unsolved. The resolver takes a mutable handle and a smart pointer output, so its declaration can affect alias analysis.
