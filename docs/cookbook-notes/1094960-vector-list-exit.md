# 0x1094960 VectorListsMatch

<!-- tags: construct/vector, construct/loop, wall/register-schedule -->

- Function: 0x1094960 VectorListsMatch
- Label: GUESS(low)
- Outcome: unsolved
- Cause: operand-order
- Best score: 123/127 aligned matching bytes, no local pass
- Attempts: 10 including baseline

## What differed
The public draft visits every index, skipping the vector test after the first mismatch.
Changing the loop condition to `idx < first.count && same` and assigning the comparison
directly to `same` improved the local score from 47 to 123. The remaining difference
is the order of the base and index for a vector load.

## Spellings tried that did not help
An element accessor, a separate subtraction helper, changing the receiver, passing
both vectors by value and naming the second vector as a reference left the same
difference. Copying one vector and subtracting in place lost the loop shape, as did
a load from four aligned floats.

## Spelling that fixed it
none
