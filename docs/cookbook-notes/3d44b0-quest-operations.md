# 0x3d44b0 TESQuest::Function3d44b0

<!-- tags: wall/register-schedule -->

- Function: 0x3d44b0 TESQuest::Function3d44b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 460/877 (aligned_matching_bytes)
- Attempts: 3

## What differed

Different iterator handling and register allocation while clearing aliases.

## Spellings tried that did not help

Shared smart pointer and scatter table, explicit in-place chain removal, loop bound and alias search variants.

## Spelling that fixed it

Unsolved. The original probably combines erase and advance in a mutable iterator helper.
