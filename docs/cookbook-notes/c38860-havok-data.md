# 0xc38860 Objc38860::Functionc38860

<!-- tags: wall/inlining -->

- Function: 0xc38860 Objc38860::Functionc38860
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 404/968 (aligned_matching_bytes)
- Attempts: 7

## What differed

The branch storing the minimum weight is closer. The area flag is register-resident and the reduction has a different save set.

## Spellings tried that did not help

Tried SIMD clearing of tensors, separate area threshold branches, rounded array growth and explicit reciprocal scaling.

## Spelling that fixed it

Unsolved. The weight temporary and by-area flag have overlapping lifetimes. Saving the latter on the stack could be a result of inlined helpers.
