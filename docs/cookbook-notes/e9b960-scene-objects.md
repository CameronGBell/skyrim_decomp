# 0xe9b960 Obje9b960::Functione9b960

<!-- tags: wall/register-schedule -->

- Function: 0xe9b960 Obje9b960::Functione9b960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 407/589 (aligned_matching_bytes)
- Attempts: 6

## What differed

The triangle-side test agrees. The line intersection denominator uses different registers and extra moves.

## Spellings tried that did not help

Tried inline and named vector deltas, swapped products, double absolute values with float sums and two exception recipes.

## Spelling that fixed it

Unsolved. Reusing the edge direction in the determinant and interpolation changes how long both input coordinates stay live.
