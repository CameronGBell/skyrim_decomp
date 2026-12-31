# 0xc553b0 Objc553b0::Functionc553b0

<!-- tags: wall/register-schedule -->

- Function: 0xc553b0 Objc553b0::Functionc553b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 124/591 (aligned_matching_bytes)
- Attempts: 3

## What differed

The row cursors and several projected velocities use different registers.

## Spellings tried that did not help

Used the shared accumulator, two velocity projections and separate limit pointers. Tried both math modes.

## Spelling that fixed it

Unsolved. Row helpers may compute the two weighted terms in a different order.
