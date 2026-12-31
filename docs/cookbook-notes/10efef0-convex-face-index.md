# 0x10efef0 hkpConvexVerticesShape::Function10efef0

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x10efef0 hkpConvexVerticesShape::Function10efef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: operand-order
- Best score: 387/392 aligned matching bytes
- Attempts: 4

## What differed
The neighbouring triangulation function at 0x10efd80 provided the face loop. Adding a transform pass before triangulating left an operand ordering difference in a face length lookup.

## Spellings tried that did not help
Changing the face index to a signed pointer difference and narrowing element types did not improve the score.

## Spelling that fixed it
Unsolved. Preserve the original face loop as the starting point for further work.
