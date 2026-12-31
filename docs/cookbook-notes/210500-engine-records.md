# 0x210500 Obj210500::Function210500

<!-- tags: wall/register-schedule -->

- Function: 0x210500 Obj210500::Function210500
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 376/544 (aligned_matching_bytes)
- Attempts: 4

## What differed

376/544 best. Cursor cleanup and frame layout differ, and the pool pointer stays cached.

## Spellings tried that did not help

Pool and shared scratch allocation, reusable grouped input item, per-iteration item, reverse cursor cleanup.

## Spelling that fixed it

Unsolved. Uncertain table output type and cursor lifetime.
