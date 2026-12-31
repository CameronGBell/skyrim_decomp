# 0xc238a0 AddLinearRowc238a0

<!-- tags: construct/vector, construct/float, wall/register-schedule -->

- Function: 0xc238a0 AddLinearRowc238a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 101 of 101 instructions, 93 percent at the right place (own scorer)
- Attempts: 0

## What differed

A solver row is built from two bodies. All that is left is the sum of four lanes and its use: the original loads the constant one before it
stores the sum as a number, and the two registers of the sum are swapped.

## Spellings tried that did not help

- Reading the first lane with `_mm_cvtss_f32` or through a union: the registers are right then, but the store and reload are gone.
- Both operand orders in each of the two additions, with plain vectors, vector objects and a number class.
- The numerator by value and by reference, or copied to a local before the sum.
- Fast floating point flags: no change.

## Spelling that fixed it

None. Two spellings brought large steps: both cross products go into vector objects before either is rotated, and the quotient goes into a
local before the two numbers are stored. The draft has both. 0xc22a30 is a loop over three axes that expands the same row builder, so a
solution here should carry over.

The attempts above count official compares only; the spellings were scored with a separate local script.
