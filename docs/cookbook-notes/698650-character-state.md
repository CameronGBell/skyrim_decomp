# 0x698650 Character::Function698650

<!-- tags: wall/register-schedule -->

- Function: 0x698650 Character::Function698650
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 398/543 (aligned_matching_bytes)
- Attempts: 6

## What differed

The vector constructor aligns the coordinate reads but normalization and final scaling use different registers.

## Spellings tried that did not help

Tried coordinate aggregates and subtraction by constructor, multiple normalization variants and in-place or returned scaling.

## Spelling that fixed it

Unsolved. The optimizer creates new temporaries for normalized components instead of updating each in place.
