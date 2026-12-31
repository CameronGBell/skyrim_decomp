# 0x38a770 Obj38a770::Function38a770

<!-- tags: wall/register-schedule -->

- Function: 0x38a770 Obj38a770::Function38a770
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 629/629 (aligned_matching_bytes)
- Attempts: 4

## What differed

606/629 before the fix. The selected index and child counter exchanged registers and the slot came from the loop variable.

## Spellings tried that did not help

Used a nested child loop, then tested the node in the loop guard with separate geometry calls and a group-based selected slot.

## Spelling that fixed it

Form the enabled slot from the requested index inside the equality branch.
