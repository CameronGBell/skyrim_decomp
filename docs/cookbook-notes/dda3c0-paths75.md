# 0xdda3c0 Objdda3c0::Functiondda3c0

<!-- tags: wall/register-schedule -->

- Function: 0xdda3c0 Objdda3c0::Functiondda3c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 806/833 (aligned_matching_bytes)
- Attempts: 6

## What differed

The button record matches through the filter copy. The final byte read and blend mode check use different temporaries, with 806 of 833 bytes aligned.

## Spellings tried that did not help

Used the shared stream and filters, selected the embedded stream on a null override and tested blend normalization in a separate setter.

## Spelling that fixed it

Unsolved. The width of the flags affected both byte reads. A separate blend mode setter did not keep the original byte apart from its normalized value.
