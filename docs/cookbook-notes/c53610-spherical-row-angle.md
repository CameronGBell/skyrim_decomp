# 0xc53610 UnpackRotation32

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0xc53610 UnpackRotation32
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 451/451 aligned matching bytes
- Attempts: 4

## What differed
The spherical grid row supplies both the polar angle and the width used in the azimuth calculation. The order of these calculations changed the function length.

## Spellings tried that did not help
Computing the width first left register allocation differences.

## Spelling that fixed it
Compute the polar angle from the row first. Then compute the width and use it to guard the azimuth division. This passed with the fast floating-point recipe.
