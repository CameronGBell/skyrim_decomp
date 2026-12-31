# 0x3d5960 TESQuest::Function3d5960

<!-- tags: wall/register-schedule -->

- Function: 0x3d5960 TESQuest::Function3d5960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 528/776 (aligned_matching_bytes)
- Attempts: 6

## What differed

Saved form ID and alias loads differ before and after handle resolution.

## Spellings tried that did not help

Used the shared reference wrapper and hash maps, local lookup keys, by-value counts, a cached alias, and a temporary-reference guard.

## Spelling that fixed it

Unsolved. Map key lifetimes and potential aliasing through the stored form ID.
