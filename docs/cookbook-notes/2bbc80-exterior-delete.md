# 0x2bbc80 TESObjectCELL::ResetCellData

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x2bbc80 TESObjectCELL::ResetCellData
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 364/364 (aligned_matching_bytes)
- Attempts: 2

## What differed

The external call and main code aligned but the cleanup state started at deletion instead of the later memory manager setup.

## Spellings tried that did not help

Deleting exterior data directly can split destruction and deallocation. Declaring the out-of-line deletion as potentially throwing moved the first unwind entry.

## Spelling that fixed it

The scalar deleting destructor matched at 0x2d38c0 deletes the owned objects and releases the storage. Model that nonthrowing operation with a declared method, passing the storage release flag. The memory context lives across the call and its first unwind entry covers the subsequent manager setup.
