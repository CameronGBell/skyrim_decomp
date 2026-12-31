# 0xaeb760 Objaeb760::Functionaeb760

<!-- tags: wall/register-schedule -->

- Function: 0xaeb760 Objaeb760::Functionaeb760
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 183/589 (aligned_matching_bytes)
- Attempts: 4

## What differed

183/589. Track strides and pointers are kept in different registers.

## Spellings tried that did not help

Tried signed and unsigned data indices, short header indices, flag helpers and widened tail arithmetic.

## Spelling that fixed it

Unsolved. Data and header indexing may use distinct accessor types.
