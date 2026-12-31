# 0x142a700 Obj142a700::Read

<!-- tags: wall/register-schedule -->

- Function: 0x142a700 Obj142a700::Read
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 81/369 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in the vector cleanup and return copy.

## Spellings tried that did not help

Used a standard vector with an element destructor and allocator hook.

## Spelling that fixed it

Unsolved. The compiler may leave the list destructor outside the caller.
