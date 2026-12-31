# 0x12ef760 Obj12ef760::Function12ef760

<!-- tags: wall/register-schedule -->

- Function: 0x12ef760 Obj12ef760::Function12ef760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 194/361 (aligned_matching_bytes)
- Attempts: 5

## What differed

A reference improves alignment but the frame and the target selection still differ.

## Spellings tried that did not help

Compared copied and referenced queue handles, callback lifetime and two operation factories with an optional target.

## Spelling that fixed it

Unsolved. Forwarding the optional target through a typed request constructor may change temporary reuse.
