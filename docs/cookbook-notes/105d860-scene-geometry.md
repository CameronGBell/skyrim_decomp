# 0x105d860 Obj105d860::Function105d860

<!-- tags: wall/register-schedule -->

- Function: 0x105d860 Obj105d860::Function105d860
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 387/601 (aligned_matching_bytes)
- Attempts: 5

## What differed

The shared guard agrees on lock scope. The angle constants and step count have different lifetimes.

## Spellings tried that did not help

Tried shared motion and world guard declarations, two time step expressions and a three axis rotation.

## Spelling that fixed it

Unsolved. A vector constructor may account for the difference in register pressure.
