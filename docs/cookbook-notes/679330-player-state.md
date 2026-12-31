# 0x679330 PlayerCharacter::Function679330

<!-- tags: wall/inlining -->

- Function: 0x679330 PlayerCharacter::Function679330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 223/292 (aligned_matching_bytes)
- Attempts: 8

## What differed

The state mask is shared by the entry test and both fixed comparisons.

## Spellings tried that did not help

Tried a raw handle output followed by pointer adoption, separate state returns and a shared state accessor.

## Spelling that fixed it

Unsolved. The optimizer merges repeated state queries despite separate early returns.
