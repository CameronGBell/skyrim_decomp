# 0x4a7390 Obj4a7390::Obj4a7390

<!-- tags: wall/inlining -->

- Function: 0x4a7390 Obj4a7390::Obj4a7390
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 65/65 (aligned_matching_bytes)
- Attempts: 4

## What differed

Withheld the exact version because the flag test follows unconditional initialization.

## Spellings tried that did not help

Tried separate flag writes and a combined clear in the condition constructor.

## Spelling that fixed it

Unsolved. The original may use a shared setter for both new and existing conditions. A redundant check is not suitable.
