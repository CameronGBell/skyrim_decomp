# 0x212160 Obj212160::Function212160

<!-- tags: wall/register-schedule -->

- Function: 0x212160 Obj212160::Function212160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 338/663 (aligned_matching_bytes)
- Attempts: 4

## What differed

338/663. Count and separator handling differ across the three insertion positions.

## Spellings tried that did not help

Used the shared pair copy, a typed child array and both secure copy and move operations.

## Spelling that fixed it

Unsolved. The range helpers may copy the in-page key separately from its child pointer.
