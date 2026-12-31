# 0xaabee0 Objaabee0::Functionaabee0

<!-- tags: wall/register-schedule -->

- Function: 0xaabee0 Objaabee0::Functionaabee0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 717/725 (aligned_matching_bytes)
- Attempts: 8

## What differed

717/725 best. Both append sites fetch the allocator before updating the entry count.

## Spellings tried that did not help

Directory predicate helper, path setup and close scopes, allocator references, separate index and named copy result.

## Spelling that fixed it

Unsolved. Scheduling across the entry accessor seems sensitive to aliasing of the allocator and the list.
