# 0xc4d2e0 Objc4d2e0::Functionc4d2e0

<!-- tags: wall/register-schedule -->

- Function: 0xc4d2e0 Objc4d2e0::Functionc4d2e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 456/665 (aligned_matching_bytes)
- Attempts: 5

## What differed

456/665. The block cursor gets its own stack slot instead of sharing the input slot.

## Spellings tried that did not help

Used the existing clip readers, recomputed duration intervals, split the two cursors and compared both FP modes.

## Spelling that fixed it

Unsolved. Cursor lifetime and parameter types may affect reuse of the incoming argument space.
