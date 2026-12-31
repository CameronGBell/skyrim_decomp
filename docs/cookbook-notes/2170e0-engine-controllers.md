# 0x2170e0 Obj2170e0::Function2170e0

<!-- tags: wall/register-schedule -->

- Function: 0x2170e0 Obj2170e0::Function2170e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 366/681 (aligned_matching_bytes)
- Attempts: 7

## What differed

366/681 best. The iterator and the inner form cursor traded registers, changing the stack layout.

## Spellings tried that did not help

Moved the result earlier, named form arguments, separated type filtering, scoped the map and used explicit traversal helpers.

## Spelling that fixed it

Unsolved. Preserving the map pointer across the inner loop conflicts with the format arguments.
