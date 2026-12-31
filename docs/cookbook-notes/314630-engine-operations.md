# 0x314630 Obj314630::Function314630

<!-- tags: wall/register-schedule -->

- Function: 0x314630 Obj314630::Function314630
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 435/525 (aligned_matching_bytes)
- Attempts: 8

## What differed

The pointer reloads before destruction and changes the early exit path.

## Spellings tried that did not help

Used a shared reference, returned smart pointer and actor local with an explicit margin and component deltas.

## Spelling that fixed it

Unsolved. The handle getter may transfer an owned pointer without exposing the result to the lookup call.
