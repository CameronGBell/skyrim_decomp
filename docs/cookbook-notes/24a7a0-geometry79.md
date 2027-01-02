# 0x24a7a0 Obj24a7a0::Function24a7a0

<!-- tags: wall/inlining -->

- Function: 0x24a7a0 Obj24a7a0::Function24a7a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 514/579 (aligned_matching_bytes)
- Attempts: 6

## What differed

514 of 579 bytes align. The index is stored later and the insertion path lacks a functor cleanup store.

## Spellings tried that did not help

Used the journal statistic fields, shared pooled strings and heap array, a named allocator scope, and a constructor taking both numbers.

## Spelling that fixed it

Unsolved. The constructor argument order and how the insertion passes its allocator to the array may differ.
