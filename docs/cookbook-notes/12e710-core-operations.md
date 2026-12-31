# 0x12e710 Obj12e710::Function12e710

<!-- tags: wall/register-schedule -->

- Function: 0x12e710 Obj12e710::Function12e710
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 11/420 (aligned_matching_bytes)
- Attempts: 2

## What differed

Both forms leave a separate call to the insertion routine instead of specializing the growth path.

## Spellings tried that did not help

Compared inserting a single comma by position and by iterator with the standard string header.

## Spelling that fixed it

Unsolved. Constant propagation across the library call may require a different inlining context.
