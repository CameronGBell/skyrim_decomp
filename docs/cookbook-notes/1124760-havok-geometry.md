# 0x1124760 Obj1124760::Function1124760

<!-- tags: wall/register-schedule -->

- Function: 0x1124760 Obj1124760::Function1124760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 332/392 (aligned_matching_bytes)
- Attempts: 7

## What differed

Initializing the source pointer before the destination fixes the block copy. Two job kinds update the pointer directly in memory.

## Spellings tried that did not help

Compared indexing and two advancing pointers for the block copy. Varied split conditions, store order and source of the batch limit.

## Spelling that fixed it

Unsolved. Separate job types may use setters rather than directly modifying their array pointers.
