# 0x10ac0e0 Obj10ac0e0::Function10ac0e0

<!-- tags: wall/layout -->

- Function: 0x10ac0e0 Obj10ac0e0::Function10ac0e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: struct-layout
- Best score: 406/522 (aligned_matching_bytes)
- Attempts: 3

## What differed

The part loop agrees. Initialization of adjacent empty fields and the frame reservation differ.

## Spellings tried that did not help

Tried a shared mesh view, explicit builder defaults and an array next to a cached pointer.

## Spelling that fixed it

Unsolved. The builder likely stores related fields in a nested aggregate.
