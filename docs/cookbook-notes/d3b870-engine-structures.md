# 0xd3b870 Objd3b870::Functiond3b870

<!-- tags: abi/exception -->

- Function: 0xd3b870 Objd3b870::Functiond3b870
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 143/500 (aligned_matching_bytes)
- Attempts: 2

## What differed

143/500 best. Holding a counted pointer adds exception cleanup and changes register choices in both branches.

## Spellings tried that did not help

Compared scoped counted pointers with explicit retain and release around a depth swap and reinsert.

## Spelling that fixed it

Unsolved. The list entry ownership and whether removal can throw remain uncertain.
