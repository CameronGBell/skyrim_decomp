# 0x3dc110 Obj3dc110::Function3dc110

<!-- tags: wall/register-schedule -->

- Function: 0x3dc110 Obj3dc110::Function3dc110
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 300/493 (aligned_matching_bytes)
- Attempts: 7

## What differed

The owner spills and group index calculations differ around the lock.

## Spellings tried that did not help

Tried shared array iterators with a locked visitor, nested resume tests, and an end iterator on failure.

## Spelling that fixed it

Unsolved. The original visitor may get its entry from a separate group accessor.
