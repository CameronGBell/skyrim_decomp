# 0x300cf0 TESObjectREFR::Function300cf0

<!-- tags: wall/inlining -->

- Function: 0x300cf0 TESObjectREFR::Function300cf0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 320/468 (aligned_matching_bytes)
- Attempts: 4

## What differed

Different actor conditional move, owner test and result branch ordering.

## Spellings tried that did not help

Reused owner lookup and smart pointers. Compared early and nested returns for missing actors, matched owners and faction tests.

## Spelling that fixed it

Unsolved. The original may use a single final boolean result instead of returning each case.
