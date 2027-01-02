# 0x87db70 Obj87db70::Function87db70

<!-- tags: wall/inlining -->

- Function: 0x87db70 Obj87db70::Function87db70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 176/310 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler merges the actor stores in the two lock paths and omits one saved register.

## Spellings tried that did not help

Wrapped the flight state check, used a movement reference, named the timestamp, and grouped the actor tests.

## Spelling that fixed it

Unsolved. The first use of the locked actor may be through a different accessor.
