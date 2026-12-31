# 0x2f8960 Obj2f8960::Function2f8960

<!-- tags: wall/register-schedule -->

- Function: 0x2f8960 Obj2f8960::Function2f8960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 414/648 (aligned_matching_bytes)
- Attempts: 3

## What differed

414/648. The compiler merges separate filter checks into a shorter range test.

## Spellings tried that did not help

Used a cached group, nested checks with repeated masking and a group accessor on the shared collision filter.

## Spelling that fixed it

Unsolved. The mask and group comparisons may use a different underlying enum or signedness.
