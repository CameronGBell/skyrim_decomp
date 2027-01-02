# 0x39ba30 Obj39ba30::Function39ba30

<!-- tags: wall/register-schedule -->

- Function: 0x39ba30 Obj39ba30::Function39ba30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 523/550 (aligned_matching_bytes)
- Attempts: 6

## What differed

523 of 550 bytes align. The array append and the path update through an existing reference use different temporaries.

## Spellings tried that did not help

Used the shared scrap array, unordered removal, and handle manager, querying the path flag after reading the player pointer.

## Spelling that fixed it

Unsolved. The player pointer lifetime and access to the supplied reference around the flag query may differ.
