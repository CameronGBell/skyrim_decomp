# 0x5610f0 Obj5610f0::Function5610f0

<!-- tags: wall/register-schedule -->

- Function: 0x5610f0 Obj5610f0::Function5610f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 410/511 (aligned_matching_bytes)
- Attempts: 6

## What differed

The target actor and the reference decrement constant use exchanged registers and shorten the release paths.

## Spellings tried that did not help

Combined shared actor and reference locks with a member returning a handle by value, then isolated the dialogue choice.

## Spelling that fixed it

Unsolved. The duration of the target and the temporary reference handles may change register allocation across the event dispatch.
