# 0x97d150 Obj97d150::Function97d150

<!-- tags: wall/register-schedule -->

- Function: 0x97d150 Obj97d150::Function97d150
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 229/499 (aligned_matching_bytes)
- Attempts: 5

## What differed

Scalar library calls kept extra registers live. SIMD shortened the frame but changed the register assignment.

## Spellings tried that did not help

Shared transform, vector and scalar normalization, scalar square root and SIMD square root.

## Spelling that fixed it

Unsolved. Inlining of the original normalization and math helpers.
