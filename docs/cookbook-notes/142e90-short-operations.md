# 0x142e90 Obj142e90::Function142e90

<!-- tags: wall/register-schedule -->

- Function: 0x142e90 Obj142e90::Function142e90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 66/132 (aligned_matching_bytes)
- Attempts: 6

## What differed

66/132. The standalone vector uses a different set of saved registers.

## Spellings tried that did not help

Explicit vector instantiation, shared allocation and growth types, checked byte count, memmove and std::move.

## Spelling that fixed it

Unsolved. The caller and vector storage may need to share a concrete allocator type.
