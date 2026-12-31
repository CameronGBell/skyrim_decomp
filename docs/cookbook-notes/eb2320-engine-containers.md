# 0xeb2320 Objeb2320::Functioneb2320

<!-- tags: wall/register-schedule -->

- Function: 0xeb2320 Objeb2320::Functioneb2320
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 22/63 (aligned_matching_bytes)
- Attempts: 1

## What differed

The direct deallocation approach leaves the function too short. The lifetime of the object's members is unclear.

## Spellings tried that did not help

Called the existing singleton accessor and released the object with the unaligned form of Deallocate.

## Spelling that fixed it

Unsolved. An inlined destructor may evaluate a member before freeing the object. No type evidence for a volatile field.
