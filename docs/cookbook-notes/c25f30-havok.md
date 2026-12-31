# 0xc25f30 Objc25f30::VisitBlocks

<!-- tags: construct/loop -->

- Function: 0xc25f30 Objc25f30::VisitBlocks
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 150/381 (aligned_matching_bytes)
- Attempts: 6

## What differed

The first block loop uses different temporaries, and dispatch table references remain unresolved.

## Spellings tried that did not help

Compared an inline size calculation with a size helper and an early load of the block pointer.

## Spelling that fixed it

Unsolved. The initial block count and block pointer have different lifetimes.
