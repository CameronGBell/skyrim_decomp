# 0x2f3550 TESObjectREFR::Function2f3550

<!-- tags: wall/register-schedule -->

- Function: 0x2f3550 TESObjectREFR::Function2f3550
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 436/722 (aligned_matching_bytes)
- Attempts: 6

## What differed

The initial saves, numeric conversions and output stores still differ.

## Spellings tried that did not help

Switch and if chains, separate fractions and in-place updates, both float recipes. In-place updates recovered all three clamp branches.

## Spelling that fixed it

Unsolved. Optimizer treatment of the packed coordinates and float-to-integer conversions.
