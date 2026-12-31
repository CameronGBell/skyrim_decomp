# 0x639c70 BGSSaveGameBuffer::BeginBlock

<!-- tags: wall/inlining, construct/serialization -->

- Function: 0x639c70 BGSSaveGameBuffer::BeginBlock
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 82/82 aligned matching bytes, local comparator pass
- Attempts: 5 including the baseline and the shared header check

## What differed
The draft expanded the one-byte write in the caller. The compiler kept the position and
end of the write live differently. The draft also called the field at offset 0x14 size,
where the shared header has bufferPosition.

## Spellings tried that did not help
The direct write scored 71/82. Returning the original position from a general append
helper scored 67/82.

## Spelling that fixed it
Save the initial buffer position in BeginBlock, call the void SaveBytes helper with
a one-byte value and return the saved position. Both a local helper and the already
declared SaveBytes in BGSSaveGameBuffer.h passed. The shared header also declares
BeginBlock at this address.
