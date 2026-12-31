# 0x74a530 PlayerCharacter::Function74a530

<!-- tags: construct/float -->

- Function: 0x74a530 PlayerCharacter::Function74a530
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 303/409 (aligned_matching_bytes)
- Attempts: 6

## What differed

The two matrices trade stack locations and the final vector copy differs.

## Spellings tried that did not help

Tried distinct yaw and pitch matrices, conditional camera predicate and coordinate copy for the forward column.

## Spelling that fixed it

Unsolved. Temporary order for the rotations and inlining of the column getter affect vectorization.
