# 0x779e30 Obj779e30::Function779e30

<!-- tags: wall/register-schedule -->

- Function: 0x779e30 Obj779e30::Function779e30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 110/196 (aligned_matching_bytes)
- Attempts: 5

## What differed

110/196. The actor check changes length or the controller, visitor and count exchange saved registers.

## Spellings tried that did not help

Used shared actor casting, a direct controller copy, raw-pointer construction, a by-value visit helper and an actor predicate.

## Spelling that fixed it

Unsolved. Different lifetimes of the controller owner and visitor across destruction.
