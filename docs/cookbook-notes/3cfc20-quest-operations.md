# 0x3cfc20 TESQuest::Function3cfc20

<!-- tags: wall/inlining -->

- Function: 0x3cfc20 TESQuest::Function3cfc20
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 468/468 (aligned_matching_bytes)
- Attempts: 4

## What differed

The objective index comparison and allocation paths differed with subtraction and separate branch tests.

## Spellings tried that did not help

Compared index subtraction, separate equality and order tests and inline head insertion.

## Spelling that fixed it

A separate three-way comparator checking equality before returning 1 or -1 lets all allocations inline and matches the index loads.
