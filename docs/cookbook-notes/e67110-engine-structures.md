# 0xe67110 Obje67110::Functione67110

<!-- tags: wall/register-schedule -->

- Function: 0xe67110 Obje67110::Functione67110
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 224/482 (aligned_matching_bytes)
- Attempts: 5

## What differed

Block and word accounting aligns but the first reduction is unrolled instead of vectorized.

## Spellings tried that did not help

Size accumulation, caching range and storage, shifts and helper functions on the shared layout.

## Spelling that fixed it

Unsolved. Compiler cost estimate for strided reduction.
