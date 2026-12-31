# 0x2cbc20 TESObjectCELL::Function2cbc20

<!-- tags: wall/register-schedule -->

- Function: 0x2cbc20 TESObjectCELL::Function2cbc20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 274/679 (aligned_matching_bytes)
- Attempts: 4

## What differed

The frame includes a base pointer. Both retained copies use different registers or reload the object.

## Spellings tried that did not help

Compared a temporary and a scoped event, cached reference versus holder accesses and a resolver returning a held value.

## Spelling that fixed it

Unsolved. Aliasing between the event copy and the source of each array insertion may affect the reused count address.
