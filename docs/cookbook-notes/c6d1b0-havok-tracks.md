# 0xc6d1b0 Objc6d1b0::Functionc6d1b0

<!-- tags: wall/register-schedule -->

- Function: 0xc6d1b0 Objc6d1b0::Functionc6d1b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 425/751 (aligned_matching_bytes)
- Attempts: 6

## What differed

425/751 best. Size and counters spill to different slots and the writer saves another register.

## Spellings tried that did not help

Varying index width, pointer and reference member views, array size vs declared count, and a separate class number.

## Spelling that fixed it

Unsolved. The inlined temporary array constructor and recursive parent walk keep different values live.
