# 0xaa5260 Objaa5260::Functionaa5260 (rotation matrix to quaternion)

<!-- tags: construct/float -->

- Function: 0xaa5260 Objaa5260::Functionaa5260 (rotation matrix to quaternion)
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 388/388 (aligned_matching_bytes)
- Attempts: 7

## What differed

A ternary lowered to a Boolean set instead of selecting the same index as the local cyclic table.

## Spellings tried that did not help

Compared fast and precise square roots, varied scalar component store order and tested two ways to select the dominant diagonal.

## Spelling that fixed it

Use the fast FP recipe, store the scalar component last when the trace is positive and update an index initialized to zero in two comparisons.
