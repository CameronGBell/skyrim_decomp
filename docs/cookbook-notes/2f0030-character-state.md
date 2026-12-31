# 0x2f0030 Character::Function2f0030

<!-- tags: wall/register-schedule -->

- Function: 0x2f0030 Character::Function2f0030
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 683/827 (aligned_matching_bytes)
- Attempts: 6

## What differed

The thread-local root and counted view assignment use different registers and scheduling.

## Spellings tried that did not help

Tried an explicit view count, a retained raw pointer, assignment helper and named reference decrement.

## Spelling that fixed it

Unsolved. Pointer assignment lifetime or register pressure from the second root lookup.
