# 0xd82c30 Objd82c30::Functiond82c30

<!-- tags: wall/register-schedule -->

- Function: 0xd82c30 Objd82c30::Functiond82c30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 629/634 (aligned_matching_bytes)
- Attempts: 6

## What differed

629 of 634 bytes align. The remaining difference is the order of preparing the string hash and the value reference for insertion.

## Spellings tried that did not help

Combined the merged string map and lock with an iterator that handles a missing key and updates values through its owner.

## Spelling that fixed it

Unsolved. The map may pass a key and a value pair through another inline overload before inserting.
