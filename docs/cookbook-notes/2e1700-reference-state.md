# 0x2e1700 TESObjectREFR::Function2e1700

<!-- tags: wall/inlining -->

- Function: 0x2e1700 TESObjectREFR::Function2e1700
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 226/258 (aligned_matching_bytes)
- Attempts: 6

## What differed

The branch form swaps saved registers. A local folded the two paths into one update.

## Spellings tried that did not help

Tried conditional flag updates, separate branches, a visitor helper, and a flags local.

## Spelling that fixed it

Unsolved. Register allocation changes when the compiler merges the hit mask alternatives.
