# 0xd483d0 Objd483d0::Functiond483d0

<!-- tags: wall/register-schedule -->

- Function: 0xd483d0 Objd483d0::Functiond483d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 271/286 (aligned_matching_bytes)
- Attempts: 6

## What differed

271/286 best. The final head increment and returned pointer calculation use a different order.

## Spellings tried that did not help

Varied queue count updates and head wrapping with a saved index or saved event pointer.

## Spelling that fixed it

Unsolved. The lifetime of the old head through the wrap test changes register allocation.
