# 0x605140 Obj605140::Function605140

<!-- tags: wall/register-schedule -->

- Function: 0x605140 Obj605140::Function605140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 406/494 (aligned_matching_bytes)
- Attempts: 5

## What differed

Cleanup uses a different induction pointer and listener data loads move around the empty test.

## Spellings tried that did not help

Shared content assignment, lock guard, range loop, explicit iterator loop, inline and shared teardown.

## Spelling that fixed it

Unsolved. Iterator expansion and destructor inlining.
