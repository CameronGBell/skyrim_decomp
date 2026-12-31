# 0x4b3210 BSTempEffectSimpleDecal::CollectTriangles

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x4b3210 BSTempEffectSimpleDecal::CollectTriangles
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 948/1078 (aligned_matching_bytes)
- Attempts: 5

## What differed

Keep the vertex base, normal base and stride in one view. Load three widened indices before reading positions and use the same indices for normals. This gave 1069 bytes against 1078. The target copies each index before forming the stride product. The candidate keeps the original index live instead. Those three missing copies affect register use through polygon setup. The normal flag and normal base also exchange stack locations. Check their lifetimes before changing the normal calculation. Three reference differences remain unverified.

## Spellings tried that did not help

Pairing each index with its offset scored 881. A narrow stride scored 930. A fixed three-corner loop scored 896. Pairing positions with indices scored 453.

## Spelling that fixed it

none
