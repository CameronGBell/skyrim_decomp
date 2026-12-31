# 0x67c210 PlayerCharacter::Function67c210

<!-- tags: abi/exception -->

- Function: 0x67c210 PlayerCharacter::Function67c210
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 221/352 (aligned_matching_bytes)
- Attempts: 6

## What differed

Owner and desired state occupy swapped registers. The exception reference also differs.

## Spellings tried that did not help

Stored each name table before querying, varied flag lifetime, animation reference and base layout.

## Spelling that fixed it

Unsolved. The compiler prioritizes the live Boolean over the receiver during both graph queries.
