# 0x114f800 Obj114f800::Function114f800

<!-- tags: wall/register-schedule -->

- Function: 0x114f800 Obj114f800::Function114f800
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 129/509 (aligned_matching_bytes)
- Attempts: 7

## What differed

Passing the edge by value brings the size closer. The iterator snapshots and the collapse argument still occupy different stack slots.

## Spellings tried that did not help

Compared the shared mesh edge iterator, direct and wrapped validity checks, passing the edge by value and by reference, and both FP recipes.

## Spelling that fixed it

Unsolved. The original iterator may support post-increment and an implicit validity conversion.
