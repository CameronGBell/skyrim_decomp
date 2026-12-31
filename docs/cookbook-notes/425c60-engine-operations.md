# 0x425c60 Obj425c60::Function425c60

<!-- tags: wall/register-schedule -->

- Function: 0x425c60 Obj425c60::Function425c60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 365/515 (aligned_matching_bytes)
- Attempts: 7

## What differed

Success and output matched unroll factor but compiler used a shifted induction variable.

## Spellings tried that did not help

Signed and unsigned loops, direct float tests, getter returning a float or success with output, slot enum.

## Spelling that fixed it

Unsolved. Helper inlining and induction variable simplification.
