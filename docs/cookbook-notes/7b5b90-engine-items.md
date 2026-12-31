# 0x7b5b90 Obj7b5b90::Function7b5b90

<!-- tags: wall/register-schedule -->

- Function: 0x7b5b90 Obj7b5b90::Function7b5b90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 382/726 (aligned_matching_bytes)
- Attempts: 4

## What differed

382/726 best. The area and group reuse different registers as the lookup begins.

## Spellings tried that did not help

Loop and do-while lookup, pointer return and output argument, precise and fast floating point.

## Spelling that fixed it

Unsolved. The table address survives across construction, reducing space for the group pointer.
