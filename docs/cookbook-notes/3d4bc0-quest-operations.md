# 0x3d4bc0 TESQuest::Function3d4bc0

<!-- tags: wall/register-schedule -->

- Function: 0x3d4bc0 TESQuest::Function3d4bc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 905/982 (aligned_matching_bytes)
- Attempts: 8

## What differed

The lifetime of the handle differs across the scene and alias calls.

## Spellings tried that did not help

Typed scene slots, shared conditional removal, by-value visitor, scoped lookup, and separate handle manager.

## Spelling that fixed it

Unsolved. The visible lookup body lets the compiler retain the handle across calls.
