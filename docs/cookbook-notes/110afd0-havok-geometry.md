# 0x110afd0 Obj110afd0::ProcessBatch

<!-- tags: wall/register-schedule -->

- Function: 0x110afd0 Obj110afd0::ProcessBatch
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 457/595 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in the batch setup and item cursor.

## Spellings tried that did not help

Compared an indexed loop with a decrementing item count and a post-incrementing cursor.

## Spelling that fixed it

Unsolved. Capturing the batch fields in locals changes which values stay live.
