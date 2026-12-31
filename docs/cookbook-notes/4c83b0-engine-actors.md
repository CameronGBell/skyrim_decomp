# 0x4c83b0 Obj4c83b0::Function4c83b0

<!-- tags: wall/register-schedule -->

- Function: 0x4c83b0 Obj4c83b0::Function4c83b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 586/772 (aligned_matching_bytes)
- Attempts: 12

## What differed

The collection helper fixes frame setup. Two locals exchange places and the duplicate search still uses indexed loads.

## Spellings tried that did not help

Tried a shared pathing result, explicit scratch storage constructor, a separate collection helper and index or pointer searches.

## Spelling that fixed it

Unsolved. The reusable allocator adapter and second array have different lifetimes across append and lookup.
