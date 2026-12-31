# 0xc4cfe0 hkaSplineCompressedAnimation

<!-- tags: wall/register-schedule -->

- Function: 0xc4cfe0 hkaSplineCompressedAnimation
- Label: none
- Outcome: unsolved
- Cause: register-allocation
- Best score: 469/497 aligned matching bytes
- Attempts: 8

## What differed
The spline sampling setup still differs in the calculation of the block offset.

## Spellings tried that did not help
Changing the signedness of the strides and separating the fractional frame calculation improved the result. Further changes to the calculation left a difference in register allocation.

## Spelling that fixed it
none
