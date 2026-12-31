# 0xcb6760 hkaNURBS::UniqueKnotCount

<!-- tags: construct/loop, construct/float -->

- Function: 0xcb6760 hkaNURBS::UniqueKnotCount
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: operand-order
- Best score: 415/415 aligned matching bytes
- Attempts: 2

## What differed
The count of changes between adjacent knots agreed through the vectorized portion. The scalar remainder compared adjacent values in the opposite order.

## Spellings tried that did not help
Putting the next knot on the left of the inequality reached 399/415.

## Spelling that fixed it
Compare the current knot on the left and its successor on the right. Count the changes from zero, then add one for the initial knot.
