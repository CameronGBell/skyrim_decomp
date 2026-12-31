# 0x2bb2d0 TESObjectCELL::Function2bb2d0

<!-- tags: wall/register-schedule -->

- Function: 0x2bb2d0 TESObjectCELL::Function2bb2d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 314/749 (aligned_matching_bytes)
- Attempts: 4

## What differed

The thread data is looked up after taking the lock or the full context address is computed too early. The frame is smaller.

## Spellings tried that did not help

Compared a thread context reference before the lock, separate guards in accessors and a checked placement allocation.

## Spelling that fixed it

Unsolved. The thread base and the saved context may be represented by separate objects in the original guard.
