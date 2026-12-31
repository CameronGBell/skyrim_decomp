# 0x1108510 Obj1108510::SplitJob

<!-- tags: wall/register-schedule -->

- Function: 0x1108510 Obj1108510::SplitJob
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 2/573 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in the initial copy and switch layout.

## Spellings tried that did not help

Tried whole object assignment and a bulk copy followed by a typed split helper.

## Spelling that fixed it

Unsolved. Whole object assignment may expand to a different copy loop.
