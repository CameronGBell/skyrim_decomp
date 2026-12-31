# 0xad8a40 Objad8a40::Functionad8a40

<!-- tags: wall/register-schedule -->

- Function: 0xad8a40 Objad8a40::Functionad8a40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 434/603 (aligned_matching_bytes)
- Attempts: 3

## What differed

434/603. Word indexing and vector lifetimes differ, especially around the quaternion product.

## Spellings tried that did not help

Combined the shared skeleton and bit field with packed rotation, then cached translation and scale while walking the parents.

## Spelling that fixed it

Unsolved. The compound transform likely uses an in-place helper with stronger alias information.
