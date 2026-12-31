# 0x1a9160 TES::Function1a9160

<!-- tags: construct/destructor, abi/exception -->

- Function: 0x1a9160 TES::Function1a9160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 135/273 (aligned_matching_bytes)
- Attempts: 4

## What differed

The public draft uses explicit context save and restore. The shared context guard instead spills the saved value and changes the registers holding the list pointers.

## Spellings tried that did not help

Tried advancing the list before deleting the current node and moving reference release into the node destructor.

## Spelling that fixed it

Unsolved. Neither variant improved on the existing published draft. Keep that draft as the starting point. The release record measures the last attempt (134/273). The score above is the best of the sweep.
