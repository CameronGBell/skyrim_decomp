# 0x9254b0 Obj9254b0::Function9254b0

<!-- tags: wall/register-schedule -->

- Function: 0x9254b0 Obj9254b0::Function9254b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 440/739 (aligned_matching_bytes)
- Attempts: 4

## What differed

440/739 best. The search repeats the small array address calculations. The removal uses a separate count address.

## Spellings tried that did not help

Inline and member searches, index by reference or value and a separate toggle helper.

## Spelling that fixed it

Unsolved. The compiler keeps the menu as base throughout the search instead of holding a pointer to the selected array.
