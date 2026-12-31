# 0xc38e60 ComputeInertia_c38e60

<!-- tags: construct/float, wall/inlining -->

- Function: 0xc38e60 ComputeInertia_c38e60
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 508/508 aligned matching bytes
- Attempts: 4

## What differed
The bounding box and centered integration use separate temporary vectors. Their lifetimes affected the comparison.

## Spellings tried that did not help
Using a reference to the output tensor and initializing the box scalars separately still left differences at 353/508.

## Spelling that fixed it
Put the half extents in the helper that computes the box. Create the negated center in a separate helper for the accumulation step.
