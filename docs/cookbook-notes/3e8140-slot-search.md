# 0x3e8140 RaceEquipSlots::AddEquipSlot

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x3e8140 RaceEquipSlots::AddEquipSlot
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 118/156 (aligned_matching_bytes)
- Attempts: 5

## What differed

The search tracks a separate byte offset alongside the element index. The array state kept live into the append differs as well.

## Spellings tried that did not help

Tried both a separate append helper and a direct append. Changing the conditional selection and widening the loop counter did not eliminate the second offset.

## Spelling that fixed it

Unsolved. Compare the search in the removal sibling at 0x3e81f0 and check where the count is read.
