# 0xcc2b00 Objcc2b00::Functioncc2b00

<!-- tags: wall/register-schedule -->

- Function: 0xcc2b00 Objcc2b00::Functioncc2b00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 432/970 (aligned_matching_bytes)
- Attempts: 6

## What differed

The two fetch calls align closely. Extra saved vectors for distance and the adjusted point shift the query frame.

## Spellings tried that did not help

Tried caching both shapes before building the transform, scalar and SIMD comparisons, both FP modes and several contact layouts.

## Spelling that fixed it

Unsolved. The distance lives through conditional welding and the collector callback. Its slot may belong to another local object.
