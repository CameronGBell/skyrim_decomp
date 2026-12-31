# 0xba9a60 Objba9a60::Functionba9a60

<!-- tags: wall/register-schedule -->

- Function: 0xba9a60 Objba9a60::Functionba9a60
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 705/705 (aligned_matching_bytes)
- Attempts: 5

## What differed

Resize stayed out of line, stores lost alignment and failure shared an early exit.

## Spellings tried that did not help

Early failure return, shared byte type for both arrays, plain aligned header, and source flag reread.

## Spelling that fixed it

Use distinct array elements, vector fields in the copied header, test the copied flag, and nest copying under success.
