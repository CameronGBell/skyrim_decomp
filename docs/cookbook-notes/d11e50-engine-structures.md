# 0xd11e50 Objd11e50::Functiond11e50

<!-- tags: wall/register-schedule -->

- Function: 0xd11e50 Objd11e50::Functiond11e50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 103/462 (aligned_matching_bytes)
- Attempts: 2

## What differed

103/462 best. The compiler eliminates the initial shrink path and adds cleanup for partially constructed storage.

## Spellings tried that did not help

Used the shared value and counted array with indexed and reverse-cursor element destruction.

## Spelling that fixed it

Unsolved. Shared array construction establishes an empty list before the inlined resize.
