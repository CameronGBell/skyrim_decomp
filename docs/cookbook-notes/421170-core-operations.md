# 0x421170 Obj421170::Compute

<!-- tags: construct/float -->

- Function: 0x421170 Obj421170::Compute
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 146/316 (aligned_matching_bytes)
- Attempts: 3

## What differed

Compiled output differs in the mode switch and floating point additions.

## Spellings tried that did not help

Compared compound assignments with explicit addition in the two combined modes.

## Spelling that fixed it

Unsolved. The compiler may share the common bonus calculation across modes.
