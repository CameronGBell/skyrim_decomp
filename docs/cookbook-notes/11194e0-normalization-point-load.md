# 0x11194e0 NormalizePoints

<!-- tags: wall/register-schedule, construct/vector -->

- Function: 0x11194e0 NormalizePoints
- Label: GUESS(low)
- Outcome: unsolved
- Cause: operand-order
- Best score: 430/434 aligned matching bytes
- Attempts: 5

## What differed
Computing the reciprocal extents before clearing the scale matrix brought the loop close. The point load still combined the array base and index in the opposite order.

## Spellings tried that did not help
Pointer addition in place of indexing and copying the point before translating it left the score unchanged. A wider loop counter also changed the loop bound comparison.

## Spelling that fixed it
none
