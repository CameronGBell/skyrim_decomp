# 0x757ef0 PlayerCharacter::Function757ef0

<!-- tags: wall/inlining -->

- Function: 0x757ef0 PlayerCharacter::Function757ef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 336/445 (aligned_matching_bytes)
- Attempts: 5

## What differed

The four posture comparisons reduce to a single combined test.

## Spellings tried that did not help

Tried coordinate-wise copy, posture flags, a four-bit bitfield and helper predicates for scale adjustment.

## Spelling that fixed it

Unsolved. The compiler folds the four even-valued cases into a compact range and parity check.
