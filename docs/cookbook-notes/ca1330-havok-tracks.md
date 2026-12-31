# 0xca1330 Objca1330::Functionca1330

<!-- tags: abi/exception -->

- Function: 0xca1330 Objca1330::Functionca1330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 228/700 (aligned_matching_bytes)
- Attempts: 7

## What differed

The inner two-block copy was unrolled with the no-exception builds. Other builds changed the unwind frame.

## Spellings tried that did not help

Tried hkTempArray, several four-word copy loops, a record assignment operator, and MSVC 2015 and 2017.

## Spelling that fixed it

Unsolved. Value propagation through the fixed-size copy helper lets the optimizer expand the two iterations.
