# 0x71f720 Character::Function71f720

<!-- tags: wall/register-schedule -->

- Function: 0x71f720 Character::Function71f720
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 528/544 (aligned_matching_bytes)
- Attempts: 5

## What differed

The event and values align after widening the second argument early. Two saved registers still use earlier stack slots.

## Spellings tried that did not help

Compared an aggregate and a named argument constructor, explicit widening, a named priority, initial reserve and a typed event.

## Spelling that fixed it

Unsolved. A temporary in the argument setup may occupy a different home slot.
