# 0x691d60 Obj691d60::Function691d60

<!-- tags: wall/register-schedule -->

- Function: 0x691d60 Obj691d60::Function691d60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 392/539 (aligned_matching_bytes)
- Attempts: 7

## What differed

Function size and distance arithmetic match but the actor, result and package use different registers.

## Spellings tried that did not help

Shared package locations, named coordinate differences, fast floating point, separate cell test and early return.

## Spelling that fixed it

Unsolved. Lifetime of the package and actor across the target lookup.
