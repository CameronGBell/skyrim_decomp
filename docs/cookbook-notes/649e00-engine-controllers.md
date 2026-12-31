# 0x649e00 Obj649e00::Function649e00

<!-- tags: wall/register-schedule -->

- Function: 0x649e00 Obj649e00::Function649e00
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 688/688 (aligned_matching_bytes)
- Attempts: 11

## What differed

The temporary copy result stayed live across evaluation of other service call arguments.

## Spellings tried that did not help

Tried a separate handle search, direct string and option access, and an explicit temporary for the numbered text.

## Spelling that fixed it

Read the request through value getters and pass the result and name by value through the queue's function object.
