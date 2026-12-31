# 0x9aaf70 Obj9aaf70::Function9aaf70

<!-- tags: wall/register-schedule -->

- Function: 0x9aaf70 Obj9aaf70::Function9aaf70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 711/735 (aligned_matching_bytes)
- Attempts: 9

## What differed

At equal length only three nonvolatile register saves and restores used earlier incoming home slots.

## Spellings tried that did not help

Tried the shared sound category visitor by reference and by value, raw pointers and iterators with explicit copies and assignment.

## Spelling that fixed it

Unsolved. Temporary iterator lifetimes can reserve home space. The category visitor also owns a managed script value.
