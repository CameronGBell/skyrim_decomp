# 0x9add90 Obj9add90::Function9add90

<!-- tags: wall/register-schedule -->

- Function: 0x9add90 Obj9add90::Function9add90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 120/550 (aligned_matching_bytes)
- Attempts: 1

## What differed

The traversal is shorter and the local cleanup frame differs. The cold index consumed the attempt window.

## Spellings tried that did not help

Tried a shared callback array, automatic memory context, explicit handler traversal and atomic release.

## Spelling that fixed it

Unsolved. A shared callback iterator or different ownership of the pending result may account for the missing cleanup.
