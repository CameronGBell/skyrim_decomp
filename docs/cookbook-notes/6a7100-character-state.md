# 0x6a7100 Character::Function6a7100

<!-- tags: construct/float -->

- Function: 0x6a7100 Character::Function6a7100
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 198/601 (aligned_matching_bytes)
- Attempts: 4

## What differed

The unrolled loop keeps fewer floating temporaries and changes the minimum instruction order.

## Spellings tried that did not help

Tried fast and precise math, vector subtraction, reversed summation and conditional selection.

## Spelling that fixed it

Unsolved. Likely register pressure from a different vector distance helper.
