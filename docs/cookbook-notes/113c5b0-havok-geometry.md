# 0x113c5b0 Obj113c5b0::Query

<!-- tags: wall/register-schedule -->

- Function: 0x113c5b0 Obj113c5b0::Query
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 268/582 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in the three overlap traversal paths.

## Spellings tried that did not help

Compared a visitor template and direct loops for three query destinations.

## Spelling that fixed it

Unsolved. An explicit loop in each path improves inlining but still changes register allocation.
