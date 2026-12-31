# 0x111c0e0 Obj111c0e0::SelectPair

<!-- tags: wall/register-schedule -->

- Function: 0x111c0e0 Obj111c0e0::SelectPair
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 366/470 (aligned_matching_bytes)
- Attempts: 2

## What differed

The input count addition and changed flag use different registers in the reverse scans.

## Spellings tried that did not help

Tried edge references and pointers with reverse traversal and cached vertex pointers.

## Spelling that fixed it

Unsolved. The compiler may spill the two array addresses differently.
