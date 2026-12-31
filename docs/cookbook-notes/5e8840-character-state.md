# 0x5e8840 Character::Function5e8840

<!-- tags: wall/register-schedule -->

- Function: 0x5e8840 Character::Function5e8840
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 275/513 (aligned_matching_bytes)
- Attempts: 4

## What differed

The fieldwise copy aligns the handle reads but the frame and saved registers still differ.

## Spellings tried that did not help

Reordered record arguments and used a fieldwise copy, a default destructor, and a separate local copy before time calculation.

## Spelling that fixed it

Unsolved. Destruction of the handle parameter during argument evaluation may require real cleanup semantics.
