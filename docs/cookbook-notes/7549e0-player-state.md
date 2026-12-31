# 0x7549e0 PlayerCharacter::Function7549e0

<!-- tags: wall/register-schedule -->

- Function: 0x7549e0 PlayerCharacter::Function7549e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 146/444 (aligned_matching_bytes)
- Attempts: 1

## What differed

The list traversal, erase and cleanup order differ.

## Spellings tried that did not help

Tried linked handles with an embedded first node, ownership release through the shared pointer type and erase by value.

## Spelling that fixed it

Unsolved. The list iterator abstraction and lifetime of the resolved handle remain uncertain.
