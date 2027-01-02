# 0x1f5df0 Obj1f5df0::Function1f5df0

<!-- tags: wall/register-schedule -->

- Function: 0x1f5df0 Obj1f5df0::Function1f5df0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 871/871 (aligned_matching_bytes)
- Attempts: 6

## What differed

The calls agreed with the accessor. Embedding the end marker still made the static object too large.

## Spellings tried that did not help

Started with function-local handlers, a separate base constructor and an end marker in the largest object.

## Spelling that fixed it

Use the attachment classes identified by their virtual tables, a typed singleton accessor and a shared chain terminator for the map.
