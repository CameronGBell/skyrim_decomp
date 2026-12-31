# 0xc77890 hkTempDetectAllocator::RecordFree

<!-- tags: construct/allocation, wall/inlining -->

- Function: 0xc77890 hkTempDetectAllocator::RecordFree
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 391/391 aligned matching bytes
- Attempts: 9

## What differed
The class name comes from CRASHLOGGER_PDB(59818@2026.10.24). The method name is inferred. Keeping the full allocation record alive across the call tree update changed the stack layout and the final map removal. A version with a long-lived local reached 351/391.

## Spellings tried that did not help
Changing the map operations alone still left a different lifetime for the lookup result.

## Spelling that fixed it
Use the existing map template and declare the out-of-line specializations. An inline lookup returns just the thread and trace identifiers. This lets the temporary allocation record expire before updating the call tree, and the last operation can return the removal result directly.
