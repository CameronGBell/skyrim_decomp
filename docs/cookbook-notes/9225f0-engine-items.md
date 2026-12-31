# 0x9225f0 Obj9225f0::Function9225f0

<!-- tags: construct/loop -->

- Function: 0x9225f0 Obj9225f0::Function9225f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 408/729 (aligned_matching_bytes)
- Attempts: 5

## What differed

MSVC folded the visitor result directly into the loop branch and reloaded the resolved workbench on cleanup.

## Spellings tried that did not help

Tried a shared crafting submenu, keyword predicate, capturing lambda, stateful visitor, sound selection branches and a switch.

## Spelling that fixed it

Unsolved. The default keyword can overwrite the result of the scan, so the visitor state lives across multiple calls.
