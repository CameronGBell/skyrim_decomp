# 0x2dfef0 TESObjectREFR::Function2dfef0

<!-- tags: wall/register-schedule -->

- Function: 0x2dfef0 TESObjectREFR::Function2dfef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 683/696 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the scratch register for copying the invalid handle differs.

## Spellings tried that did not help

Tried a path wrapper, fieldwise sound assignment, both handle guard orders, by-value return and typed handles.

## Spelling that fixed it

Unsolved. The original handle constructor likely changes register allocation.
