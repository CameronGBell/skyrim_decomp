# 0x60cfd0 Obj60cfd0::Function60cfd0

<!-- tags: wall/register-schedule -->

- Function: 0x60cfd0 Obj60cfd0::Function60cfd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 245/880 (aligned_matching_bytes)
- Attempts: 4

## What differed

The saved registers and argument setup diverge during string handling, and the best draft has additional instructions.

## Spellings tried that did not help

Compared normalized name and path objects, extension and exclusion filters, scoped temporary strings and two destination calls.

## Spelling that fixed it

Unsolved. The path wrapper may expose the leaf through a separate accessor and destroy its temporary strings in a different scope.
