# 0x2f52b0 TESObjectREFR::Function2f52b0

<!-- tags: wall/register-schedule -->

- Function: 0x2f52b0 TESObjectREFR::Function2f52b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 516/546 (aligned_matching_bytes)
- Attempts: 6

## What differed

The retained attachment and allocation temporary exchange stack slots.

## Spellings tried that did not help

Explicit retained attachment, owner-returning lookup and allocation helper. Capturing the sound ID early aligned the calls.

## Spelling that fixed it

Unsolved. Home-slot ordering for two exception cleanup objects.
