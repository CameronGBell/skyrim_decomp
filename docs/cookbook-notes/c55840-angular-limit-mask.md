# 0xc55840 SelectAngularLimit

<!-- tags: wall/register-schedule -->

- Function: 0xc55840 SelectAngularLimit
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 483/483 aligned matching bytes
- Attempts: 10

## What differed
The solver selects an axis and updates one pair of bits in a packed byte. The arithmetic widths affected the final update.

## Spellings tried that did not help
Keeping a pointer to the first body result and a reference to the axis bounds reached 405/483. Moving the bit update into a helper and negating the inclusive comparison to preserve its unordered case reached 471/483. Combining the assignments or narrowing both operands still left differences.

## Spelling that fixed it
Narrow the shifted mask to a byte and keep the encoded state as an int. Clear the selected bits first, then apply the new state with a separate compound assignment.
