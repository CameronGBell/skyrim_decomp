# 0xd01ee0 Objd01ee0::Functiond01ee0

<!-- tags: construct/float -->

- Function: 0xd01ee0 Objd01ee0::Functiond01ee0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 50/237 (aligned_matching_bytes)
- Attempts: 5

## What differed

Zeroing the matrix before filling the terms restores more saved float registers but still leaves one fewer than expected.

## Spellings tried that did not help

Compared direct writes, a row setter, explicit frustum terms and the shared matrix with zero initialization on two compiler versions.

## Spelling that fixed it

Unsolved. The order of evaluating the sums and differences appears to affect the lifetimes of the clip planes.
