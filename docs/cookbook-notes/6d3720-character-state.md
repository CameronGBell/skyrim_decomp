# 0x6d3720 Character::Function6d3720

<!-- tags: wall/register-schedule -->

- Function: 0x6d3720 Character::Function6d3720
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 270/352 (aligned_matching_bytes)
- Attempts: 5

## What differed

Only the final player restriction is folded into a direct bit extraction instead of a conditional selection.

## Spellings tried that did not help

Tried a shared result, a separate player branch, a decision helper and propagation from the condition test.

## Spelling that fixed it

Unsolved. The final boolean lifetime may extend from an earlier branch.
