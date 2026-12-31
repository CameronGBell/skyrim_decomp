# 0x1132fc0 Obj1132fc0::BuildTree

<!-- tags: wall/register-schedule -->

- Function: 0x1132fc0 Obj1132fc0::BuildTree
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 257/524 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in tree initialization and scratch array cleanup.

## Spellings tried that did not help

Built a tree from a temporary copy of the boxes with a separate single leaf path.

## Spelling that fixed it

Unsolved. Array growth and cleanup may allocate different temporaries.
