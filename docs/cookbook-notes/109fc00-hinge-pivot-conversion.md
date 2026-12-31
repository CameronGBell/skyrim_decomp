# 0x109fc00 hkHingeConstraintCinfo::LoadBinary

<!-- tags: method/diagnostic -->

- Function: 0x109fc00 hkHingeConstraintCinfo::LoadBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 184/208 aligned matching bytes
- Attempts: 4

## What differed

The saved draft converts both pivots with one source factor and is one byte short. A redundant null test after the first use of the pointer was removed during review.

## Spellings tried that did not help

Passed a single vector factor to both pivot conversions by const reference. A named external scale vector shortened the result but matched fewer bytes. Reversing the product in a frame helper tied the original.

## Spelling that fixed it

none
