# 0x812070 Obj812070::Function812070

<!-- tags: wall/register-schedule -->

- Function: 0x812070 Obj812070::Function812070
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 68/149 (aligned_matching_bytes)
- Attempts: 5

## What differed

68/149. The time argument is copied early and the chosen slot uses a different register.

## Spellings tried that did not help

Factored out the distance helper, tested early termination by sign, cached count and slot bounds and tried an early return.

## Spelling that fixed it

Unsolved. Lifetime of the two time arguments across the distance and duration tests.
