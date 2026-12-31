# 0xc23fc0 Objc23fc0::Functionc23fc0

<!-- tags: wall/register-schedule -->

- Function: 0xc23fc0 Objc23fc0::Functionc23fc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 245/820 (aligned_matching_bytes)
- Attempts: 5

## What differed

The packed error stayed in registers. Explicit lanes gave the same three starting values but extra work for the fourth.

## Spellings tried that did not help

Tried shared solver accumulators and vectors, a packed error or four lane assignments, cached row scales and two FP modes.

## Spelling that fixed it

Unsolved. The fourth lane is not part of the length and the three original corrections stay live across the row builder.
