# 0x110730 Obj110730::Function110730

<!-- tags: wall/register-schedule -->

- Function: 0x110730 Obj110730::Function110730
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 41/192 (aligned_matching_bytes)
- Attempts: 5

## What differed

The standard map inlined lookup. Explicit split leaves extra arguments on the construction and insertion paths.

## Spellings tried that did not help

Standard map subscript, shared lower bound with comparison operator, compare method and explicit prefix comparison.

## Spelling that fixed it

Unsolved. Whole-program optimization of the standard library helpers.
