# 0x1b4140 Obj1b4140::Function1b4140

<!-- tags: wall/register-schedule -->

- Function: 0x1b4140 Obj1b4140::Function1b4140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 465/704 (aligned_matching_bytes)
- Attempts: 3

## What differed

465/704 best. The grid bounds and step occupy different registers while a cell is looked up.

## Spellings tried that did not help

Locked lookup inside the loop or inline helper, explicit conditional floor correction.

## Spelling that fixed it

Unsolved. Short coordinate promotion and loop-invariant storage change the register allocation.
