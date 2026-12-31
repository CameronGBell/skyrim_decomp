# 0x1082100 Obj1082100::Adjust

<!-- tags: wall/register-schedule -->

- Function: 0x1082100 Obj1082100::Adjust
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 409/422 (aligned_matching_bytes)
- Attempts: 6

## What differed

The input and displacement setup are scheduled differently before the first threshold test.

## Spellings tried that did not help

Used signed axis lookup and a negative sign test, then tried deferring the local point copy.

## Spelling that fixed it

Unsolved. The lifetimes of the input vector and owner pointer affect the initial scheduling.
