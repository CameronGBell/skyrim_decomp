# 0x9c7f50 Obj9c7f50::WaitForStart

<!-- tags: wall/register-schedule -->

- Function: 0x9c7f50 Obj9c7f50::WaitForStart
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 553/580 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in the final pointer releases.

## Spellings tried that did not help

Used a local insertion policy and tested the prior owner count on release.

## Spelling that fixed it

Unsolved. The pointer lifetime at final release may induce an extra null check.
