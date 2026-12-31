# 0x92d0d0 Obj92d0d0::Function92d0d0

<!-- tags: wall/register-schedule -->

- Function: 0x92d0d0 Obj92d0d0::Function92d0d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 724/758 (aligned_matching_bytes)
- Attempts: 9

## What differed

The spell path merges the equipment calls after selecting a hand. Inventory handling and cleanup agree at best.

## Spellings tried that did not help

Tried caching the player and manager per hand, split returns, inline hand helpers, a shared result and both floating-point modes.

## Spelling that fixed it

Unsolved. MSVC's branch order and tail merging depend on which call each conditional arm ends with.
