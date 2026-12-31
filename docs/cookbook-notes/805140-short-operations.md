# 0x805140 Obj805140::Function805140

<!-- tags: wall/register-schedule -->

- Function: 0x805140 Obj805140::Function805140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 15/54 (aligned_matching_bytes)
- Attempts: 6

## What differed

The compiler loads the base separately and moves the object pointer before comparing the offset.

## Spellings tried that did not help

Shared Havok constants, aligned vector and array bases, a reference to the output, and a named origin.

## Spelling that fixed it

Unsolved. Alignment and register allocation across the cached-result branch.
