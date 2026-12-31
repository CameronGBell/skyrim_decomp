# 0x68b750 Obj68b750::Function68b750

<!-- tags: wall/register-schedule -->

- Function: 0x68b750 Obj68b750::Function68b750
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 379/755 (aligned_matching_bytes)
- Attempts: 6

## What differed

The pointer cleanup slots and live registers differ. The counter wraps at the same value with a different operand width.

## Spellings tried that did not help

Tried shared point, pointer, node and handle types, lookup in a constructor or getter, a raw observer and different counter wraps.

## Spelling that fixed it

Unsolved. The handle lookup lets its smart pointer escape. The two cleanup objects affect frame layout and register lifetimes.
