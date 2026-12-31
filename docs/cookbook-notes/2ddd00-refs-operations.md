# 0x2ddd00 Function2ddd00

<!-- tags: wall/register-schedule -->

- Function: 0x2ddd00 Function2ddd00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 512/661 (aligned_matching_bytes)
- Attempts: 4

## What differed

The tail matches well but the thread flag lookup uses different registers and changes the total size by one byte.

## Spellings tried that did not help

Reused the shared reference hierarchy with a typed extra-list lock, varied the base alias and the point of initializing retained records.

## Spelling that fixed it

Unsolved. The inlined save/load predicate may use a different accessor for the thread flags.
