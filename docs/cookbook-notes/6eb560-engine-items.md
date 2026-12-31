# 0x6eb560 Obj6eb560::Function6eb560

<!-- tags: wall/register-schedule -->

- Function: 0x6eb560 Obj6eb560::Function6eb560
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 602/724 (aligned_matching_bytes)
- Attempts: 9

## What differed

At equal length the fallback and heap state exchanged registers, and the empty-list return joined the function tail.

## Spellings tried that did not help

Tried shared package and reference lists, a declared list destructor, nested guards, early returns and a separate search helper.

## Spelling that fixed it

Unsolved. The lifetime of the reference chosen before the cell search overlaps both the scratch array and list operations.
