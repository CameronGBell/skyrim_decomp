# 0xc932b0 Objc932b0::Functionc932b0

<!-- tags: wall/register-schedule -->

- Function: 0xc932b0 Objc932b0::Functionc932b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 172/729 (aligned_matching_bytes)
- Attempts: 6

## What differed

172/729 best. The compiler spills axes and allocates extra stack space.

## Spellings tried that did not help

Force inlined the corner helper, separated signs and axis selection, varied signed counts and used both pair values and references.

## Spelling that fixed it

Unsolved. The three conditional edge increments keep several shifts live across nested branches.
