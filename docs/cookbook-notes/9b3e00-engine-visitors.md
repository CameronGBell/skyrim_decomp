# 0x9b3e00 Obj9b3e00::Function9b3e00

<!-- tags: wall/register-schedule -->

- Function: 0x9b3e00 Obj9b3e00::Function9b3e00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 231/653 (aligned_matching_bytes)
- Attempts: 5

## What differed

The references remain live through insertion and the saved locals differ.

## Spellings tried that did not help

Tried a shared pair holder, table lookup by value, factory construction and moving the lookup before reference acquisition.

## Spelling that fixed it

Unsolved. The original table lookup may assign the new holder within the search helper.
