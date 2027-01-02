# 0x72eb90 Obj72eb90::Function72eb90

<!-- tags: wall/register-schedule -->

- Function: 0x72eb90 Obj72eb90::Function72eb90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 862/875 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best draft has the right size but prepares the package parameter and the actor state arguments in a different order.

## Spellings tried that did not help

Tried a scoped actor reference, saved group and rank values and a typed helper for the target handle.

## Spelling that fixed it

Unsolved. The original may wrap the handle and the flag test in different accessors, changing when each argument becomes live.
