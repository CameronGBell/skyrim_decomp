# 0x2e9b20 TESObjectREFR::Function2e9b20

<!-- tags: wall/register-schedule -->

- Function: 0x2e9b20 TESObjectREFR::Function2e9b20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 468/745 (aligned_matching_bytes)
- Attempts: 6

## What differed

The basis copy has a different stack location. The compiler duplicates the leaf shape handling.

## Spellings tried that did not help

Matrix-only copy, separate translation vector, shared shape helper and vector union.

## Spelling that fixed it

Unsolved. Matrix temporary placement and sharing of shape-specific tails.
