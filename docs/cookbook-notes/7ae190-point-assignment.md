# 0x7ae190 PlayerControls::ResetCurve

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x7ae190 PlayerControls::ResetCurve
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 118/118 aligned matching bytes, local comparator pass
- Attempts: 5 before cleanup, followed by comparisons after naming, moving and documenting the unit

## What differed
The draft in d878ef581c filled an array of ten points with a sentinel, then set the two endpoints.
The compiler based the loop on the second coordinate of each point. The target used the start
of each point. The draft reproduced at 96/118 aligned matching bytes.

## Spellings tried that did not help
A moving pointer with a count led to an unrolled loop. Generating the points with a lambda
kept the same discrepancy as the original fill.

## Spelling that fixed it
Keep the fill and give the point type a copy assignment operator that copies x and y individually
and returns the destination by reference. This also applies to the assignment of the origin.
The resulting loop used the start of each point. The original choice of helper remains uncertain.
