# 0x291f50 Obj291f50::Function291f50

<!-- tags: wall/register-schedule -->

- Function: 0x291f50 Obj291f50::Function291f50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 131/655 (aligned_matching_bytes)
- Attempts: 2

## What differed

131/655. The snapshot setup, iterator lifetimes and table destruction differ.

## Spellings tried that did not help

Used the shared scratch array and table entry types, then added occupied-entry scans and an explicit end iterator.

## Spelling that fixed it

Unsolved. A full table iterator may be required instead of two pointer ranges.
