# 0x4afea0 Obj4afea0::Function4afea0

<!-- tags: wall/register-schedule -->

- Function: 0x4afea0 Obj4afea0::Function4afea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 380/680 (aligned_matching_bytes)
- Attempts: 5

## What differed

Best 380/680. Compiler drops the last unit multiply. The turn also loads columns in a different order.

## Spellings tried that did not help

Specialized Y turn, typed array dtor, column loops and a full transposed product with precise and fast FP.

## Spelling that fixed it

Unsolved. Likely an inlined matrix product before numeric simplification.
