# 0x7d7dc0 Obj7d7dc0::Function7d7dc0

<!-- tags: wall/register-schedule -->

- Function: 0x7d7dc0 Obj7d7dc0::Function7d7dc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 498/687 (aligned_matching_bytes)
- Attempts: 5

## What differed

The key did not need stack storage during append and the assignment test compared the pointers in reverse order.

## Spellings tried that did not help

Tried handle copies, a direct lookup and a smart pointer, a typed form base and two priority widths.

## Spelling that fixed it

Unsolved. The handle lifetime and reference acquisition span the same allocation.
