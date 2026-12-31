# 0x698ca0 Character::Function698ca0

<!-- tags: wall/register-schedule -->

- Function: 0x698ca0 Character::Function698ca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 644/806 (aligned_matching_bytes)
- Attempts: 6

## What differed

Parts and state registers swap. Hidden node update arguments and item ordering still differ.

## Spellings tried that did not help

Separated temporary string cleanup, cached the race before fallback and delayed the array comparison result.

## Spelling that fixed it

Unsolved. A node update helper or the lifetime of the first comparison may differ.
