# 0xca4d00 Objca4d00::Functionca4d00

<!-- tags: wall/register-schedule -->

- Function: 0xca4d00 Objca4d00::Functionca4d00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 118/793 (aligned_matching_bytes)
- Attempts: 4

## What differed

The matrix multiply saved fewer vector registers and reloaded all output columns on every path entry.

## Spellings tried that did not help

Tried column helpers, scalar broadcasts, a full matrix temporary and copies of both operands with each FP mode.

## Spelling that fixed it

Unsolved. The transform helpers keep each column independent instead of overlapping four sets of component products.
