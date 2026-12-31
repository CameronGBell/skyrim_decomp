# 0xb69770 Objb69770::ProjectMotion

<!-- tags: wall/register-schedule -->

- Function: 0xb69770 Objb69770::ProjectMotion
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 84/277 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the cross product and basis transpose schedule.

## Spellings tried that did not help

Tried both floating point recipes with a transposed basis and packed motion projection.

## Spelling that fixed it

Unsolved. Packed vector temporary lifetimes may differ between compilers.
