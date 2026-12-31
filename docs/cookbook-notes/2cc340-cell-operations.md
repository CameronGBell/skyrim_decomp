# 0x2cc340 TESObjectCELL::Function2cc340

<!-- tags: wall/register-schedule -->

- Function: 0x2cc340 TESObjectCELL::Function2cc340
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 420/715 (aligned_matching_bytes)
- Attempts: 4

## What differed

The release and cleanup paths mostly align. The frame is smaller and the first bucket lookup skips the null result block.

## Spellings tried that did not help

Tried the first occupied bucket by direct return or local, a next helper by reference, and resolving into a default holder.

## Spelling that fixed it

Unsolved. Object lifetimes across the map walk may change the storage of the bound owner and the next entry.
