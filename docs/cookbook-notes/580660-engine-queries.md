# 0x580660 Obj580660::Function580660

<!-- tags: wall/register-schedule -->

- Function: 0x580660 Obj580660::Function580660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 605/609 (aligned_matching_bytes)
- Attempts: 6

## What differed

The single indexed read uses the same base and offset in the opposite order.

## Spellings tried that did not help

Used the external string append specialization, assigned the one-character prefix and built a vector from both argument pointers.

## Spelling that fixed it

Unsolved. The original vector access may use another iterator or signed index type.
