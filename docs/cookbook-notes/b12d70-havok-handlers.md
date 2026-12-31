# 0xb12d70 Objb12d70::Functionb12d70

<!-- tags: wall/register-schedule -->

- Function: 0xb12d70 Objb12d70::Functionb12d70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 214/648 (aligned_matching_bytes)
- Attempts: 6

## What differed

The local position and rotation used different registers and translation was interleaved with the scale.

## Spellings tried that did not help

Tried both FP modes, ordered inputs and split the inverse rotation into cross and projection terms.

## Spelling that fixed it

Unsolved. The live ranges across the inverse and the quaternion product overlap differently.
