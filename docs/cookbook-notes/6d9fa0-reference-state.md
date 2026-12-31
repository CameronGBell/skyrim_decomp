# 0x6d9fa0 TESObjectREFR::Function6d9fa0

<!-- tags: wall/register-schedule -->

- Function: 0x6d9fa0 TESObjectREFR::Function6d9fa0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 262/681 (aligned_matching_bytes)
- Attempts: 4

## What differed

The slot and empty-owner registers differ. The two event owners swap stack positions.

## Spellings tried that did not help

Handle resolution via an output parameter and an owner constructor, 32- and 64-bit slot searches.

## Spelling that fixed it

Unsolved. Object lifetimes across selection notifications change register assignment.
