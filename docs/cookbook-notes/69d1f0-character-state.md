# 0x69d1f0 Character::Function69d1f0

<!-- tags: wall/register-schedule -->

- Function: 0x69d1f0 Character::Function69d1f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 286/317 (aligned_matching_bytes)
- Attempts: 5

## What differed

The state and value arguments occupy opposite registers through all faction updates.

## Spellings tried that did not help

Reused the merged faction list, tested the storage bit by index and by shift, factored collection and split dispatch.

## Spelling that fixed it

Unsolved. Passing the selected faction through a helper shortens its live range and changes the loop.
