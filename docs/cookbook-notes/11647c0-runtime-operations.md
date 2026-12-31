# 0x11647c0 Obj11647c0::Classify

<!-- tags: wall/register-schedule -->

- Function: 0x11647c0 Obj11647c0::Classify
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 29/335 (aligned_matching_bytes)
- Attempts: 4

## What differed

Compiled output differs in the evaluation order of the edge cross products.

## Spellings tried that did not help

Compared explicit vector storage with shared vectors and named coordinate rotations.

## Spelling that fixed it

Unsolved. Register allocation changes when the compiler reorders shared shuffles.
