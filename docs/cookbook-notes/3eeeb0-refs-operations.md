# 0x3eeeb0 TESObjectREFR::Function3eeeb0

<!-- tags: abi/exception -->

- Function: 0x3eeeb0 TESObjectREFR::Function3eeeb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 658/888 (aligned_matching_bytes)
- Attempts: 9

## What differed

Explicit initialization and local deletion recover size, but parameter lifetime, register allocation and unwind reference differ.

## Spellings tried that did not help

Used BSSimpleList and BSTHashMap, tested retry loop variants, separate cleanup and explicit array initialization.

## Spelling that fixed it

Unsolved. An inline cleanup taking a different item type may limit the lifetime of the two speaker inputs.
