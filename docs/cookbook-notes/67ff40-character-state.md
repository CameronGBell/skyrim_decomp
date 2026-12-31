# 0x67ff40 Character::Function67ff40

<!-- tags: wall/inlining -->

- Function: 0x67ff40 Character::Function67ff40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 473/643 (aligned_matching_bytes)
- Attempts: 6

## What differed

The flag setter restored separate masks but the package and character registers swap and the context exit differs.

## Spellings tried that did not help

Tried a package builder, handle helper, explicit state flag setter and different package lifetimes.

## Spelling that fixed it

Unsolved. The original may use a different lifetime for package construction.
