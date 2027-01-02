# 0x86a5f0 Obj86a5f0::Function86a5f0

<!-- tags: wall/register-schedule -->

- Function: 0x86a5f0 Obj86a5f0::Function86a5f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 239/302 (aligned_matching_bytes)
- Attempts: 4

## What differed

The second height stays in the return register through the maximum, leaving the candidate three bytes short.

## Spellings tried that did not help

Used the shared position predictor and point subtraction with a conditional height, scalar vector maximum and library maximum.

## Spelling that fixed it

Unsolved. The two uses of the second height may come from separate expressions in an inlined distance helper.
