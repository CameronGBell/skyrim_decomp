# 0x85ca40 Character::Function85ca40

<!-- tags: wall/register-schedule -->

- Function: 0x85ca40 Character::Function85ca40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 350/653 (aligned_matching_bytes)
- Attempts: 4

## What differed

The frame uses a different base register. Later stores and the path query use different stack addresses.

## Spellings tried that did not help

Used a wrapped arc, separate scale reads, a path location returned by value and copied actor handles.

## Spelling that fixed it

Unsolved. The position and location temporaries may have different lifetimes in the angular range calculation.
