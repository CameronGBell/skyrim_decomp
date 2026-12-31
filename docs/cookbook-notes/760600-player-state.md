# 0x760600 PlayerCharacter::Function760600

<!-- tags: wall/register-schedule -->

- Function: 0x760600 PlayerCharacter::Function760600
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 458/475 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the order of the camera read and temporary flag assignment differs.

## Spellings tried that did not help

Used the shared handle lookup, a nullable activation result, a top-bit helper and a camera predicate.

## Spelling that fixed it

Unsolved. The compiler keeps the flag in the location it needs for the camera, delaying that load.
