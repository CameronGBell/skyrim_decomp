# 0xba1250 Objba1250::Functionba1250

<!-- tags: construct/loop -->

- Function: 0xba1250 Objba1250::Functionba1250
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 130/374 (aligned_matching_bytes)
- Attempts: 6

## What differed

The word relocation loop matches more of the tail. The property lookup misses branch around most of the loop instead of falling through.

## Spellings tried that did not help

Tried copy assignment, memcpy and word relocation, changed the iteration cursor and varied the index width in the target search.

## Spelling that fixed it

Unsolved. The search and removal helpers may influence register pressure and branch layout together.
