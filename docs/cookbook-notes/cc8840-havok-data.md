# 0xcc8840 Objcc8840::Functioncc8840

<!-- tags: wall/register-schedule -->

- Function: 0xcc8840 Objcc8840::Functioncc8840
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 856/914 (aligned_matching_bytes)
- Attempts: 8

## What differed

The best version matched 856 of 914 bytes. Projection order differed and the final square root had a separate return for zero.

## Spellings tried that did not help

Tried shared facet search and dot product, scalar extraction via lane stores, signed descending loops and four clamped root forms.

## Spelling that fixed it

Unsolved. Moving the zero clamp inside the root combines both paths. Keeping two roots enables constant folding on the zero path.
