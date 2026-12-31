# 0x127d2a0 Obj127d2a0::SelectLatest

<!-- tags: wall/register-schedule -->

- Function: 0x127d2a0 Obj127d2a0::SelectLatest
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 188/331 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in registers for the timestamp and text selection.

## Spellings tried that did not help

Compared an inline text default to conditional selection after testing the record timestamp.

## Spelling that fixed it

Unsolved. The text accessor and newest record test may be evaluated in a different order.
