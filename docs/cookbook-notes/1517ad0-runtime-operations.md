# 0x1517ad0 Obj1517ad0::Traverse

<!-- tags: wall/register-schedule -->

- Function: 0x1517ad0 Obj1517ad0::Traverse
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 164/315 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in the surviving texture reference around the update.

## Spellings tried that did not help

Moved the null check before counted pointer construction and tested a flag bit field.

## Spelling that fixed it

Unsolved. The compiler cannot determine whether the update preserves its receiver.
