# 0xe168d0 Obje168d0::Functione168d0

<!-- tags: wall/inlining -->

- Function: 0xe168d0 Obje168d0::Functione168d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 157/503 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two append paths merge or allocate registers differently. Holding the current entry in a local also folds a source read.

## Spellings tried that did not help

Tried a shared range sort with typed page access, a single range or two endpoints, direct and cached reads and scoped cleanup.

## Spelling that fixed it

Unsolved. The compiler keeps the first index and source pointer live across growth and sort instead of spilling the first index.
