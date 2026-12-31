# 0xab7100 Objab7100::Functionab7100

<!-- tags: wall/register-schedule -->

- Function: 0xab7100 Objab7100::Functionab7100
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 69/582 (aligned_matching_bytes)
- Attempts: 5

## What differed

69/582. Fewer spills and different column scheduling.

## Spellings tried that did not help

Tried scalar and vector broadcasts, explicit column copies, a temporary matrix and separate column results.

## Spelling that fixed it

Unsolved. The matrix product may use another wrapper for extracting and broadcasting scalar lanes.
