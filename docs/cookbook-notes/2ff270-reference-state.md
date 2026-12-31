# 0x2ff270 TESObjectREFR::Function2ff270

<!-- tags: wall/register-schedule -->

- Function: 0x2ff270 TESObjectREFR::Function2ff270
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 298/671 (aligned_matching_bytes)
- Attempts: 5

## What differed

The extras pointer and user references have different lifetimes across nested lock scopes.

## Spellings tried that did not help

Tried a record base, array constructor, handle return by value, owner constructor and a local list reference.

## Spelling that fixed it

Unsolved. Inlined handle and reservation lookups may account for the extra spill.
