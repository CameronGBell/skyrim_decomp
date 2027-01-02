# 0x757ef0 PlayerCharacter::GetAdjustedAnimationDelta

<!-- tags: wall/flag-fold -->

- Function: 0x757ef0 PlayerCharacter::GetAdjustedAnimationDelta
- Label: GUESS(low)
- Outcome: fixed
- Cause: constant-folding
- Best score: 445/445
- Attempts: 5 in this note's first session, 10 in the later session that matched

## What differed

The four posture comparisons reduce to a single combined test.

## Spellings tried that did not help

Tried coordinate-wise copy, posture flags, a four-bit bitfield and helper predicates for scale adjustment.

## Spelling that fixed it

Two inline member functions, one for the sitting pair of states and one for the sleeping pair, each
with its own `switch` that returns true for its two cases and false by default. The caller joins
them with `||`. The compiler then keeps the four tests apart.

Measured on the finished body: one `switch` with all four cases gives 425 matching bytes, and the
same two functions written with `==` and `||` give 372.
