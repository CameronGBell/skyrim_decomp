# 0x10a6150 bhkCompressedMeshShapeData::LoadBinary

<!-- tags: abi/exception, construct/serialization, construct/allocation, wall/inlining -->

- Function: 0x10a6150 bhkCompressedMeshShapeData::LoadBinary
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: inlining
- Best score: 4244/4244, local comparator pass
- Attempts: 23

## What differed

A default construction loop for every array gave full instruction alignment but
the exception state count differed. Checking the cleanup for a failed placement
construction resolved the last missing binding. The state count still differed.

## Spellings tried that did not help

- One generic resize function left the two largest operations out of line.
- Giving the nested buffers their own destructors did not recover the missing states.
- A helper for trimming a suffix or releasing a whole table gave the expected state
  count but changed the order of two loads in each of the large resizes.
- Putting both construction loops directly in the same helper left extra stores.

## Spelling that fixed it

The plain material array fills new slots from an empty material. The named
materials and the records with owned buffers use their own default constructors.
Give each operation a separate typed range helper. The caller can then choose
between filling from an initial value and default construction once per range.

For the two largest record types, keep the reserve, destroy, construct and size
update together in the loader. The constructor helpers then inline and the
exception data passes along with the function body. This is one working source
shape for the pinned compiler. The original template interface is unknown.
