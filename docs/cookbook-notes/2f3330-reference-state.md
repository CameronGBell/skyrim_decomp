# 0x2f3330 TESObjectREFR::Function2f3330

<!-- tags: wall/register-schedule -->

- Function: 0x2f3330 TESObjectREFR::Function2f3330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 327/537 (aligned_matching_bytes)
- Attempts: 4

## What differed

Two inline container lookups share their offset arithmetic.

## Spellings tried that did not help

Tried both an embedded component and multiple inheritance with a switch, a local result and separate checks.

## Spelling that fixed it

Unsolved. The original accessor may use a different combination of casts and branches.
