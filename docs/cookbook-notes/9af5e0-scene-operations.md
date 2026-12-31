# 0x9af5e0 Obj9af5e0::Function9af5e0

<!-- tags: wall/register-schedule -->

- Function: 0x9af5e0 Obj9af5e0::Function9af5e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 256/460 (aligned_matching_bytes)
- Attempts: 7

## What differed

Saving the resolved objects improves the layout. The group and registry holders still use opposite stack slots.

## Spellings tried that did not help

Compared a counted owner and BSTSmartPointer, isolated inner removal, saved the two lookup results and tried both GS options.

## Spelling that fixed it

Unsolved. The two lookup calls may use different ownership adapters before erasing the registry.
