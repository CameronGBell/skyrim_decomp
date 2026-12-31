# 0x5de270 Obj5de270::Obj5de270

<!-- tags: wall/register-schedule -->

- Function: 0x5de270 Obj5de270::Obj5de270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 510/712 (aligned_matching_bytes)
- Attempts: 5

## What differed

The compiler kept the initial negative value for reference release, displacing the zero constant and reloading after model requests.

## Spellings tried that did not help

Tried a shared handle lookup, the model request loop with a move helper, separate flag words, enum and integer defaults and both FP modes.

## Spelling that fixed it

Unsolved. The array construction and handle cleanup share a constant across a loop with many live registers.
