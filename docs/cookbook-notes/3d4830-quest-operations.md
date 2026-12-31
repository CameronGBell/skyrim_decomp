# 0x3d4830 TESQuest::Function3d4830

<!-- tags: wall/register-schedule -->

- Function: 0x3d4830 TESQuest::Function3d4830
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 382/902 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size is close but the lookup keeps a different value live and changes register choices throughout both maps.

## Spellings tried that did not help

Used shared handle table, iterator, write guards and smart pointer, then varied handle copies, reset order and lookup visibility.

## Spelling that fixed it

Unsolved. The handle release path may be an inlined manager method accepting an object handle rather than its raw value.
