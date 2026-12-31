# 0x691aa0 Character::Function691aa0

<!-- tags: wall/register-schedule -->

- Function: 0x691aa0 Character::Function691aa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 98/116 (aligned_matching_bytes)
- Attempts: 6

## What differed

A package null guard fixes the shared success return, but the kind comparison uses a different register.

## Spellings tried that did not help

Delegated process and current package lookups. Tried a local result, null guard, package predicate, switch and combined condition.

## Spelling that fixed it

Unsolved. Reusing the package pointer for the kind appears to change allocation.
