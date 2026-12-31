# 0xc4e7f0 hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80

<!-- tags: wall/register-schedule -->

- Function: 0xc4e7f0 hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 638/638 (aligned_matching_bytes)
- Attempts: 4

## What differed

VS2015 kept both initial capacity comparisons and their exit conditions reversed.

## Spellings tried that did not help

Shared settings and array append on VS2017, reversed maximum operands, then VS2015.

## Spelling that fixed it

Use the VS2015 no-exceptions build and test capacity < count before reserving the larger of count and double capacity.
