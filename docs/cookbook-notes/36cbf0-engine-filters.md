# 0x36cbf0 Obj36cbf0::Function36cbf0

<!-- tags: wall/register-schedule -->

- Function: 0x36cbf0 Obj36cbf0::Function36cbf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 206/669 (aligned_matching_bytes)
- Attempts: 5

## What differed

Equal size in one trial but manager and visitor base registers swapped and setup differs. The switch alignment shows only the prefix.

## Spellings tried that did not help

Used the manager and shared visitor, memory and lock guards, a point constructor and bulk visitor initialization.

## Spelling that fixed it

Unsolved. Visitor setup and guard lifetimes change allocation across the loop.
