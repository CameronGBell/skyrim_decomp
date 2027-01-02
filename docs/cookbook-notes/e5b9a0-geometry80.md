# 0xe5b9a0 Obje5b9a0::Functione5b9a0

<!-- tags: wall/register-schedule -->

- Function: 0xe5b9a0 Obje5b9a0::Functione5b9a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 595/716 (aligned_matching_bytes)
- Attempts: 6

## What differed

595 of 716 bytes align. The append matches but the iterator is copied through an extra temporary and the mapped value uses another register.

## Spellings tried that did not help

Used the shared smart pointer and map, advanced both copy pointers explicitly, then split the first occupied slot search from iterator creation.

## Spelling that fixed it

Unsolved. The iterator returned for an empty table and the type used by the calling loop may be different.
