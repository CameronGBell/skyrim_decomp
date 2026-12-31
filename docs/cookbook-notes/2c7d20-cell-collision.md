# 0x2c7d20 TESObjectCELL::Function2c7d20

<!-- tags: wall/register-schedule -->

- Function: 0x2c7d20 TESObjectCELL::Function2c7d20
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 400/400 (aligned_matching_bytes)
- Attempts: 5

## What differed

The child index comparison, TLS address calculation and saved registers differed. A later joint declaration of the flags as a word widened two loads.

## Spellings tried that did not help

A direct comparison of the child count to a constant changed the bounds check. Aggregate initialization of the center and passing the allocation directly to the setter left the frame different.

## Spelling that fixed it

Use a child accessor taking a 16-bit index. Give the point a zero-initializing constructor and name the newly allocated collision object before passing it on. The physical world lookup reads the low byte of the flags.
