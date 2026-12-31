# 0x195980 Obj195980::Function195980

<!-- tags: wall/register-schedule -->

- Function: 0x195980 Obj195980::Function195980
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 303/766 (aligned_matching_bytes)
- Attempts: 4

## What differed

The smart pointer inserts extra reference checks around construction. Stack saves and cleanup registers differ.

## Spellings tried that did not help

Tried a shared queued resource base, two typed slot arrays, direct or separate lookup and both narrow and full priority arguments.

## Spelling that fixed it

Unsolved. A value may already be held after the lookup call, extending the assignment path into task allocation.
