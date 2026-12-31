# 0x8116f0 Obj8116f0::Function8116f0

<!-- tags: wall/register-schedule -->

- Function: 0x8116f0 Obj8116f0::Function8116f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 588/696 (aligned_matching_bytes)
- Attempts: 5

## What differed

The best version reloaded the range count each iteration and shared a different append tail.

## Spellings tried that did not help

Both FP modes with BSScrapArray, explicit range counts, references and a const search by pointer.

## Spelling that fixed it

Unsolved. Register pressure between the bound, the nearest interval and the output index.
