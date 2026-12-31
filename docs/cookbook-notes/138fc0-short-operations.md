# 0x138fc0 Obj138fc0::Function138fc0

<!-- tags: wall/register-schedule -->

- Function: 0x138fc0 Obj138fc0::Function138fc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 36/64 (aligned_matching_bytes)
- Attempts: 6

## What differed

36/64. Both horizontal coordinates use different temporaries, and the final vertical difference starts later.

## Spellings tried that did not help

Compared aggregate return, named corners, a reference destination and delayed coordinate updates.

## Spelling that fixed it

Unsolved. Output aliasing and temporary lifetimes for corner arithmetic.
