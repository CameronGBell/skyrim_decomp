# 0x3cfa80 TESQuest::Function3cfa80

<!-- tags: abi/exception -->

- Function: 0x3cfa80 TESQuest::Function3cfa80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 372/407 (aligned_matching_bytes)
- Attempts: 6

## What differed

Caching the input recovers the function size. The second allocation still has a separate stack slot and the unwind data differs.

## Spellings tried that did not help

Compared a heap stage node and inline front insertion, cached the input stage and tried an insertion lambda.

## Spelling that fixed it

Unsolved. The same front insertion helper might be reused across two paths with a different stage parameter lifetime.
