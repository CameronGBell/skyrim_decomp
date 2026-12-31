# 0x3d31d0 Obj3d31d0::Function3d31d0

<!-- tags: wall/register-schedule -->

- Function: 0x3d31d0 Obj3d31d0::Function3d31d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 4/14 (aligned_matching_bytes)
- Attempts: 2

## What differed

The local avoids initialization but still requires a frame and a normal call.

## Spellings tried that did not help

Shared alias list and actual cache clearing callback, unnamed temporary and default-initialized local.

## Spelling that fixed it

Unsolved. The external declaration cannot show that no address escapes.
