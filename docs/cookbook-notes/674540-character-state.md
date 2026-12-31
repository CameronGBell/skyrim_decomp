# 0x674540 Character::Function674540

<!-- tags: wall/register-schedule -->

- Function: 0x674540 Character::Function674540
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 206/247 (aligned_matching_bytes)
- Attempts: 8

## What differed

The first saved register occupies a different slot. The command override becomes a conditional move.

## Spellings tried that did not help

Tried bit helpers, separate override cases, an inverted package check and early returns on command tests.

## Spelling that fixed it

Unsolved. Combining the two flag paths and keeping a shared Boolean result affects return merging.
