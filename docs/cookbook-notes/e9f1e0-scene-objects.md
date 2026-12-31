# 0xe9f1e0 Obje9f1e0::Functione9f1e0

<!-- tags: abi/exception -->

- Function: 0xe9f1e0 Obje9f1e0::Functione9f1e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 245/537 (aligned_matching_bytes)
- Attempts: 7

## What differed

At equal length the unwind information differs. The allocation tag and image rectangle reuse different stack space.

## Spellings tried that did not help

Tried a shared glyph band array, explicit bit counts for both dimensions, clamping the count early and late and a queue setup helper.

## Spelling that fixed it

Unsolved. The two allocation descriptors and the rectangle temporary differ in lifetime, changing the frame and saved registers.
