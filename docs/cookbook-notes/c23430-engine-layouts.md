# 0xc23430 Objc23430::Functionc23430

<!-- tags: wall/register-schedule -->

- Function: 0xc23430 Objc23430::Functionc23430
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 252/438 (aligned_matching_bytes)
- Attempts: 3

## What differed

252/438. Length agrees but angular terms and the weighted sum use different registers.

## Spellings tried that did not help

Used a general two-pivot builder with the same pivot twice, then inlined it and evaluated the opposite arm first.

## Spelling that fixed it

Unsolved. The common pivot changes when the compiler can discard one input and reuse the shuffled axis.
