# 0x3da3d0 TESQuest::Function3da3d0

<!-- tags: abi/exception -->

- Function: 0x3da3d0 TESQuest::Function3da3d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 521/531 (aligned_matching_bytes)
- Attempts: 5

## What differed

Keeping cleanup on one path fixes the unwind states and all but the initial partition test and alignment.

## Spellings tried that did not help

Compared shared partition, a scoped topic array, narrow flag testing and single or separate exits around the file walk.

## Spelling that fixed it

Unsolved. The original partition may enter its outer loop directly after checking the sort bounds.
