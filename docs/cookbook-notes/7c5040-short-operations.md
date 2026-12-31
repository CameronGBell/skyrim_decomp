# 0x7c5040 Obj7c5040::Function7c5040

<!-- tags: wall/register-schedule -->

- Function: 0x7c5040 Obj7c5040::Function7c5040
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 4/19 (aligned_matching_bytes)
- Attempts: 4

## What differed

4/19. The candidate loads both pointers before testing the keys.

## Spellings tried that did not help

Tried a descending key comparator, std::greater, std::isgreater and a scalar member helper.

## Spelling that fixed it

Unsolved. The inlined key comparison may originate in a different generic predicate.
