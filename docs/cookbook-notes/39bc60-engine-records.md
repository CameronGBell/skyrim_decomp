# 0x39bc60 Obj39bc60::Function39bc60

<!-- tags: wall/inlining -->

- Function: 0x39bc60 Obj39bc60::Function39bc60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 521/547 (aligned_matching_bytes)
- Attempts: 5

## What differed

521/547 best. Register choice after append and the first path request differ, plus a branch target.

## Spellings tried that did not help

Shared array Append vs Add, player local vs singleton, direct vs accessor reads.

## Spelling that fixed it

Unsolved. Lifetime of the allocator vtable across path requests and player evaluation order.
