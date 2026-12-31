# 0x2fd930 TESObjectREFR::Function2fd930

<!-- tags: wall/inlining -->

- Function: 0x2fd930 TESObjectREFR::Function2fd930
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 487/607 (aligned_matching_bytes)
- Attempts: 6

## What differed

The pending bit compiles as a mask and the frame uses scalar stores instead of a packed zero.

## Spellings tried that did not help

Scoped mesh release, task guard, direct thread-local task identifier, by-value flag helper and typed frame constructor.

## Spelling that fixed it

Unsolved. Flag width and aggregate initialization affect the loop alignment and frame setup.
