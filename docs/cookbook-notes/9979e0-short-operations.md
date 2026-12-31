# 0x9979e0 Obj9979e0::Function9979e0

<!-- tags: wall/register-schedule -->

- Function: 0x9979e0 Obj9979e0::Function9979e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 88/98 (aligned_matching_bytes)
- Attempts: 4

## What differed

88/98. Changing how the center is built moves the final operand reversal between the horizontal and vertical sums.

## Spellings tried that did not help

Shared point arithmetic with a constructed center, a copied offset, per-component adjustments and alternate floating-point modes.

## Spelling that fixed it

Unsolved. Inlining the point constructor changes the order of the first addition.
