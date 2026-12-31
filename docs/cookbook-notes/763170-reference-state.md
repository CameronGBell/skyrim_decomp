# 0x763170 TESObjectREFR::Function763170

<!-- tags: abi/exception -->

- Function: 0x763170 TESObjectREFR::Function763170
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 542/607 (aligned_matching_bytes)
- Attempts: 6

## What differed

The owning pointers and allocation temporary trade places and exception state count differs.

## Spellings tried that did not help

Tried scoped handle resolution, an action assignment operator, a source getter and nested positive tests.

## Spelling that fixed it

Unsolved. The allocation cleanup or handle conversion likely has another exception boundary.
