# 0x1088ce0 Obj1088ce0::Function1088ce0

<!-- tags: wall/register-schedule -->

- Function: 0x1088ce0 Obj1088ce0::Function1088ce0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 103/611 (aligned_matching_bytes)
- Attempts: 8

## What differed

The fallback uses both crosses but their lifetimes differ. The closest point and endpoints occupy other slots with fewer saved lanes.

## Spellings tried that did not help

Tried shared transform and closest-point helpers, SIMD normalization on each path, named axes, scalar sqrt and fast math.

## Spelling that fixed it

Unsolved. Normalization constants remain near the estimate instead of being carried across both branches. The optimizer needs fewer live vectors.
