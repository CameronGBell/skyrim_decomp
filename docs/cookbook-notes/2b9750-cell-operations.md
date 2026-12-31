# 0x2b9750 TESObjectCELL::Function2b9750

<!-- tags: construct/loop -->

- Function: 0x2b9750 TESObjectCELL::Function2b9750
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 616/674 (aligned_matching_bytes)
- Attempts: 8

## What differed

Flag helpers and a named handle align most of the update. The loop entry, reference storage and removal still differ.

## Spellings tried that did not help

Tried resolving into a holder, a named handle, a raw output adopted by a local holder, and member helpers for flag checks and removal.

## Spelling that fixed it

Unsolved. An intermediate pointer may outlive the call that acquires the reference.
