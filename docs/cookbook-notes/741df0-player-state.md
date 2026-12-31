# 0x741df0 PlayerCharacter::Function741df0

<!-- tags: construct/float -->

- Function: 0x741df0 PlayerCharacter::Function741df0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 341/512 (aligned_matching_bytes)
- Attempts: 5

## What differed

The radius stays in a floating-point register across the second node query.

## Spellings tried that did not help

Tried a bounds snapshot, component copy, typed radius and a sentinel check on the stored representation.

## Spelling that fixed it

Unsolved. The original bound type or copy operation may differ.
