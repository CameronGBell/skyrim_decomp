# 0x480dd0 Obj480dd0::Function480dd0

<!-- tags: wall/inlining -->

- Function: 0x480dd0 Obj480dd0::Function480dd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 611/705 (aligned_matching_bytes)
- Attempts: 9

## What differed

The best version reused the first masked value for both state tests. The reset path and elapsed time test aligned.

## Spellings tried that did not help

Tried a switch on sandbox state, separate sit and sleep queries, bitfields, direct tests and a common busy predicate.

## Spelling that fixed it

Unsolved. The compiler sees both queries on the same actor word and combines their masks before register allocation.
