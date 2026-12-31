# 0x3842e0 Obj3842e0::Function3842e0

<!-- tags: wall/register-schedule -->

- Function: 0x3842e0 Obj3842e0::Function3842e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 313/750 (aligned_matching_bytes)
- Attempts: 1

## What differed

313/750 best. The destructor calls and temporary values differ across the conversion cases.

## Spellings tried that did not help

Used shared script variables, pooled strings, an owning type handle and a switch over scalar types.

## Spelling that fixed it

Unsolved. The shared type handles may have different inlining and cleanup policies.
