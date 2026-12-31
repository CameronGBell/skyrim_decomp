# 0xb81930 Objb81930::Functionb81930

<!-- tags: construct/loop -->

- Function: 0xb81930 Objb81930::Functionb81930
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 153/667 (aligned_matching_bytes)
- Attempts: 5

## What differed

153/667 best. Key lookup and the copy loop keep different values live across comparison calls.

## Spellings tried that did not help

Changed traversal order and integer vs pointer counts, saved input data and compared index widths.

## Spelling that fixed it

Unsolved. The comparison helper may be a const method in the original array search.
