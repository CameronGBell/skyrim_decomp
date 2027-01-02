# 0x7d90f0 Obj7d90f0::Function7d90f0

<!-- tags: wall/register-schedule -->

- Function: 0x7d90f0 Obj7d90f0::Function7d90f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 418/459 (aligned_matching_bytes)
- Attempts: 5

## What differed

The scene object and thread storage use opposite saved registers at the correct length.

## Spellings tried that did not help

Used pooled bone names, a parent predicate, member and static reference handling, and fast floating point for the scale.

## Spelling that fixed it

Unsolved. Both pointers remain live while the static names are initialized.
