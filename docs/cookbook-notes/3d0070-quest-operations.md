# 0x3d0070 TESQuest::Function3d0070

<!-- tags: wall/register-schedule -->

- Function: 0x3d0070 TESQuest::Function3d0070
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 418/418 (aligned_matching_bytes)
- Attempts: 5

## What differed

The append paths differed when the new slot was filled by assignment or a separate placement construction.

## Spellings tried that did not help

Compared default construction followed by assignment, explicit slot allocation with placement new and the shared Add method.

## Spelling that fixed it

Spell each append as AddUninitialized then ConstructItems(index, 1, node->m_item). Initialize the list cursor before the two flags.
