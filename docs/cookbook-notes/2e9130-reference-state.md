# 0x2e9130 TESObjectREFR::Function2e9130

<!-- tags: wall/register-schedule -->

- Function: 0x2e9130 TESObjectREFR::Function2e9130
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 269/507 (aligned_matching_bytes)
- Attempts: 5

## What differed

The child search changes registers and the cell count occupies a dedicated address register.

## Spellings tried that did not help

Unsigned missing-index checks, explicit parent array removal and a separate erase helper.

## Spelling that fixed it

Unsolved. Member addressing in array removal and register allocation for linked scene objects.
