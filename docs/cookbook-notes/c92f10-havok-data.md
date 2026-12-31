# 0xc92f10 Objc92f10::Functionc92f10

<!-- tags: wall/register-schedule -->

- Function: 0xc92f10 Objc92f10::Functionc92f10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 245/910 (aligned_matching_bytes)
- Attempts: 5

## What differed

Fast FP retained the edge tests, but scalar dot results stayed in registers and the cross product length used fewer operations.

## Spellings tried that did not help

Tried the shared transform, corner sign table, explicit edge components, two dot reductions and both floating point modes.

## Spelling that fixed it

Unsolved. The vector to scalar conversion and reuse of the squared length affect spills and the independent normalization steps.
