# 0x1398c10 Obj1398c10::Enqueue

<!-- tags: wall/register-schedule -->

- Function: 0x1398c10 Obj1398c10::Enqueue
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 269/374 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in the work item lifetime and result construction.

## Spellings tried that did not help

Constructed the work item directly in the submission argument.

## Spelling that fixed it

Unsolved. The caller may hand off a temporary object rather than a returned queue value.
