# 0x54d0f0 Obj54d0f0::Function54d0f0

<!-- tags: wall/register-schedule -->

- Function: 0x54d0f0 Obj54d0f0::Function54d0f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 596/765 (aligned_matching_bytes)
- Attempts: 8

## What differed

The player time check and the result saved across the locked append differ. The unique handle insertion lines up.

## Spellings tried that did not help

Tried a shared small array and counted graph, earlier returns, a scoped write guard, separate success flags and both floating-point modes.

## Spelling that fixed it

Unsolved. The time comparison and the placement of result assignment affect the registers kept across the lock and graph cleanup.
