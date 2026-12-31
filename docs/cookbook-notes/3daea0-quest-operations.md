# 0x3daea0 TESQuest::Function3daea0

<!-- tags: wall/register-schedule -->

- Function: 0x3daea0 TESQuest::Function3daea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 137/166 (aligned_matching_bytes)
- Attempts: 6

## What differed

The table helper matches the size and control flow, but the chain walk uses a different register.

## Spellings tried that did not help

Compared shared map Find with a pointer hash, table lookup, reference keys, wide mask, value and entry results and both GS options.

## Spelling that fixed it

Unsolved. The implementation may select the entry through a separately inlined table iterator.
