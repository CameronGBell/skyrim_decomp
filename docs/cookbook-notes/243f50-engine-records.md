# 0x243f50 Obj243f50::Function243f50

<!-- tags: wall/register-schedule -->

- Function: 0x243f50 Obj243f50::Function243f50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 214/573 (aligned_matching_bytes)
- Attempts: 4

## What differed

214/573 best. Saved registers, frame size and row cursor scheduling differ. Scoped cleanup draft retained.

## Spellings tried that did not help

Row table serialization, explicit vs scoped buffer release, split row writer from compression.

## Spelling that fixed it

Unsolved. Ownership of scratch storage and exception cleanup around writer calls.
