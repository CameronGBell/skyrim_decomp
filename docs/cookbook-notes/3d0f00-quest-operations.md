# 0x3d0f00 TESQuest::Function3d0f00

<!-- tags: construct/loop -->

- Function: 0x3d0f00 TESQuest::Function3d0f00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 727/785 (aligned_matching_bytes)
- Attempts: 7

## What differed

Reading the quest first aligns the loop. The filter branch and recursive destructor calls differ.

## Spellings tried that did not help

Used shared BSSimpleList for both lists, tried different orders for reading the item and advancing, and varied the filter and cleanup.

## Spelling that fixed it

Unsolved. An earlier instantiation of the destructor may affect inlining of the two cleanup loops.
