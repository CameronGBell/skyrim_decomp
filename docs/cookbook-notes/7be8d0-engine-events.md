# 0x7be8d0 Obj7be8d0::Function7be8d0

<!-- tags: wall/inlining -->

- Function: 0x7be8d0 Obj7be8d0::Function7be8d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 657/710 (aligned_matching_bytes)
- Attempts: 8

## What differed

The nearest flow used the final result register for both exits before releasing the first reference. The equal-size version moved a branch.

## Spellings tried that did not help

Tried both FP modes, a deadline guard, a state helper, explicit result variables and a nested time check.

## Spelling that fixed it

Unsolved. Inlining the character predicate shifts the join for early returns across the second pointer's lifetime.
