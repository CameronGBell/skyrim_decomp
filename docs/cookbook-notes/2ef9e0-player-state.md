# 0x2ef9e0 PlayerCharacter::Function2ef9e0

<!-- tags: wall/register-schedule -->

- Function: 0x2ef9e0 PlayerCharacter::Function2ef9e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 403/523 (aligned_matching_bytes)
- Attempts: 3

## What differed

Item lifetime and reference release ordering differ around the two biped selections.

## Spellings tried that did not help

Compared a thread-local cache view with separate owner and node lookups, then reversed the owner comparison.

## Spelling that fixed it

Unsolved. The retained item and old biped likely have different live ranges during smart pointer assignment.
