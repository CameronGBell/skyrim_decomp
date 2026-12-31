# 0xb1e9b0 ValidateChains

<!-- tags: wall/constant, construct/vector -->

- Function: 0xb1e9b0 ValidateChains
- Label: GUESS(low)
- Outcome: fixed
- Cause: constant-folding
- Best score: 420/420 aligned matching bytes
- Attempts: 3

## What differed
Two normalization tests on the same chain use the same tolerance. The external variable version loaded the tolerance again for the second axis.

## Spellings tried that did not help
Passing an external float to both calls to IsNormalized3 reached 212/420.

## Spelling that fixed it
Use one constexpr float for the squared-length tolerance and pass it to both axis checks. Keep each failure path separate so it can return the corresponding error.
