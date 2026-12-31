# 0x291880 Obj291880::Function291880

<!-- tags: wall/register-schedule -->

- Function: 0x291880 Obj291880::Function291880
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 472/682 (aligned_matching_bytes)
- Attempts: 4

## What differed

The closest size was three bytes short and exchanged the registers for the cell key and owner.

## Spellings tried that did not help

Reused cell and handle types. Varied the coordinate pack, sentinel walk, task decrement and list cursor.

## Spelling that fixed it

Unsolved. The table lookup result stayed live across acquisition of the task reference.
