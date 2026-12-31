# 0x11f6330 Obj11f6330::Function11f6330

<!-- tags: wall/register-schedule -->

- Function: 0x11f6330 Obj11f6330::Function11f6330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 224/534 (aligned_matching_bytes)
- Attempts: 7

## What differed

Saving the acquisition result restores the inner tests. One extra saved register moves the guards and output slot.

## Spellings tried that did not help

Tried shared spin and write guards, a separate acquire loop, a saved acquisition result and the shared wait helper.

## Spelling that fixed it

Unsolved. The compiler keeps the outer object in a different register and saves another even when its use disappears after optimization.
