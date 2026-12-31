# 0x75b630 PlayerCharacter::Function75b630

<!-- tags: wall/register-schedule -->

- Function: 0x75b630 PlayerCharacter::Function75b630
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 162/481 (aligned_matching_bytes)
- Attempts: 3

## What differed

The handle and array accesses use different locals.

## Spellings tried that did not help

Adapted Piktrip draft 43773e6054. Tested by-value handle creation, direct handle initialization and a cached count.

## Spelling that fixed it

Unsolved. Lifetime and aliasing of the handle across calls likely differ.
