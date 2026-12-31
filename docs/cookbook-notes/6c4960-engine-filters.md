# 0x6c4960 Actor::GetRegenRate6c4960

<!-- tags: wall/register-schedule -->

- Function: 0x6c4960 Actor::GetRegenRate6c4960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 675/675 (aligned_matching_bytes)
- Attempts: 8

## What differed

Only the redundant multiplier check gave a full match. Without the test 437/675 bytes matched.

## Spellings tried that did not help

Both FP modes, swapped scaling terms and several placements of the combat multiplier. Removed the last sentinel check.

## Spelling that fixed it

Unsolved. Every case with positive recovery already has a multiplier. Set aside under the dead-test rule.
