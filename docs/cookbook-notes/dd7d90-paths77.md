# 0xdd7d90 Objdd7d90::Functiondd7d90

<!-- tags: wall/register-schedule -->

- Function: 0xdd7d90 Objdd7d90::Functiondd7d90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 313/352 (aligned_matching_bytes)
- Attempts: 6

## What differed

The length agrees. At best 313 of 352 bytes align, with different temporaries for the left and bottom edges.

## Spellings tried that did not help

Used the shared button record bounds, a direct empty accumulator test, and both individual min and max assignments and the rectangle union.

## Spelling that fixed it

Unsolved. The second call of the empty rectangle predicate was not inlined. Testing the accumulator directly fixed the frame and left the union order.
