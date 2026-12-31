# 0x818570 Obj818570::Function818570

<!-- tags: wall/register-schedule -->

- Function: 0x818570 Obj818570::Function818570
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 558/762 (aligned_matching_bytes)
- Attempts: 9

## What differed

The timer comparisons cache the interval. Different registers hold the stealth bounds and the elapsed times.

## Spellings tried that did not help

Tried the shared group timers and write guard, scalar bounds and min/max helpers, flag extraction and both floating-point modes.

## Spelling that fixed it

Unsolved. Floating-point alias analysis and reuse of the bound values affect when each timestamp or setting is loaded.
