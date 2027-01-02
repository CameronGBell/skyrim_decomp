# 0xd6a410 Objd6a410::Functiond6a410

<!-- tags: wall/register-schedule -->

- Function: 0xd6a410 Objd6a410::Functiond6a410
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 581/654 (aligned_matching_bytes)
- Attempts: 4

## What differed

The exact length came with exchanged temporaries for the comparison object and the offset into the array in insertion sort.

## Spellings tried that did not help

Adapted the existing sliced sort with a counted function object, checked partition walks, slot access and a pair for the insertion step.

## Spelling that fixed it

Unsolved. Changing from a member function to an explicit array reference did not help. Starting the inner walk from each new item kept one less temporary.
