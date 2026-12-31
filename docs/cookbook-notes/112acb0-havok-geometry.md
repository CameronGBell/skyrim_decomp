# 0x112acb0 Obj112acb0::Function112acb0

<!-- tags: wall/register-schedule -->

- Function: 0x112acb0 Obj112acb0::Function112acb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 397/583 (aligned_matching_bytes)
- Attempts: 6

## What differed

Two adjacent output slots and a pointer-sized count align the setup. The compiler finishes one range length before computing the other.

## Spellings tried that did not help

Compared pointer differences and int counts, separate or paired rank outputs, a flag stored as bool or byte and different balance comparisons.

## Spelling that fixed it

Unsolved. The range counts may be produced by inlined iterator subtraction before being scaled for the balancing decision.
