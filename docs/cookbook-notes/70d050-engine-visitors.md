# 0x70d050 Obj70d050::Function70d050

<!-- tags: wall/inlining -->

- Function: 0x70d050 Obj70d050::Function70d050
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 465/653 (aligned_matching_bytes)
- Attempts: 6

## What differed

The state tests share one masked value. Several paths return through the same block.

## Spellings tried that did not help

Tried a shared package type predicate, early exits, life state bit fields, three state accessors and a separate prior flag.

## Spelling that fixed it

Unsolved. The original may use different inline state predicates.
