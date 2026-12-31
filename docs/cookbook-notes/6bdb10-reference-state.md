# 0x6bdb10 TESObjectREFR::Function6bdb10

<!-- tags: wall/register-schedule -->

- Function: 0x6bdb10 TESObjectREFR::Function6bdb10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 389/585 (aligned_matching_bytes)
- Attempts: 6

## What differed

The retained node and alternate node lookup have different reloads.

## Spellings tried that did not help

Tried a typed output, aligned position, flag setter, fast float recipe and both node assignment forms.

## Spelling that fixed it

Unsolved. Aliasing between the scene data and the owning pointer may alter register lifetimes.
