# 0x59b870 Obj59b870::Function59b870

<!-- tags: wall/register-schedule -->

- Function: 0x59b870 Obj59b870::Function59b870
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 205/315 (aligned_matching_bytes)
- Attempts: 6

## What differed

The helper restores the callback layout, but record ownership changes the null checks and when the pointer is read again.

## Spellings tried that did not help

Compared direct dispatch and an inline service routine taking the callback by value. Tested a raw record and a unique owner.

## Spelling that fixed it

Unsolved. The queue may hand out a distinct owning record type with a release operation tied to callback delivery.
