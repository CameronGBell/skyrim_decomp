# 0xc76d00 hkPooledAllocator::blockAlloc

<!-- tags: wall/inlining -->

- Function: 0xc76d00 hkPooledAllocator::blockAlloc
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: inlining
- Best score: 322/376 aligned matching bytes before the first pass
- Attempts: 4

## What differed
The pool either hands out aligned space from its current block or allocates a new block. The updates to the free space and the code that recorded a new block differed.

## Spellings tried that did not help
Combining the padding and payload into a single debit missed. Separating them still left differences around the append and the choice of which block to keep.

## Spelling that fixed it
Debit padding before saving the aligned pointer, then debit the payload. Record the new block with an inline array append helper taking the pool's array allocator by reference and the element by `const T&`. Compute the new block's spare capacity once after the append and reuse it for the comparison and assignment. The final changes were tested together.
