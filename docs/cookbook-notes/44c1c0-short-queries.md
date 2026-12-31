# 0x44c1c0 Obj44c1c0::Function44c1c0

<!-- tags: wall/register-schedule -->

- Function: 0x44c1c0 Obj44c1c0::Function44c1c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 62/152 (aligned_matching_bytes)
- Attempts: 5

## What differed

Wider indices put the search in the expected registers but change the entry and the swap.

## Spellings tried that did not help

Used the shared package data list, swapped UID references and varied the index widths and return flow.

## Spelling that fixed it

Unsolved. The bounds helper may use different widths for the two indices.
