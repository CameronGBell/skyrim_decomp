# 0x10c21f0 NiAVObject::GetBhkExtraData

<!-- tags: abi/virtual, wall/register-schedule, wall/inlining -->

- Function: 0x10c21f0 NiAVObject::GetBhkExtraData
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 138/138 aligned matching bytes, local comparator pass
- Attempts: 9 including the baseline and three cleanup comparisons

## What differed
The extra-data type check used a different temporary for the virtual type query even
though the conditional selection and total size agreed.

## Spellings tried that did not help
Moving just the type walk into IsKindOf left the same difference. An early return
and a single combined condition both lost the original conditional selection.
Assigning the result in a separate outer else also changed the shape.

## Spelling that fixed it
Initialize the outer result for a missing object. Let a nullable cast helper handle
a missing entry separately. It assigns a local result on both arms, using a ternary
for the type check in the non-null arm. This keeps both checks meaningful. A similar
two-stage lookup appears in NiAVObject_10021b0.cpp.
