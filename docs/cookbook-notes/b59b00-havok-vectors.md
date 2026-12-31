# 0xb59b00 Objb59b00::Functionb59b00

<!-- tags: wall/inlining -->

- Function: 0xb59b00 Objb59b00::Functionb59b00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 631/631 (aligned_matching_bytes)
- Attempts: 4

## What differed

The full match relied on a redundant test for zero. Removing it left 494/631 matching bytes.

## Spellings tried that did not help

Built the job header first and compared explicit and uniform group-count formulas.

## Spelling that fixed it

Unsolved. Signed division already gives a single group at zero, making the separate case redundant. Set aside per the dead-test rule.
