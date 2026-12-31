# 0x476fd0 Obj476fd0::Function476fd0

<!-- tags: wall/register-schedule -->

- Function: 0x476fd0 Obj476fd0::Function476fd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 288/738 (aligned_matching_bytes)
- Attempts: 7

## What differed

The array traversal aligned in isolation but the visitor output and cell pointer were saved in different places across unlock.

## Spellings tried that did not help

Tried a shared package location and lock guard, a cached iterator end, a value-returned visitor and capturing fields under the lock.

## Spelling that fixed it

Unsolved. The visitor can signal either a new target or a deferred operation. Both results cross the read lock cleanup.
