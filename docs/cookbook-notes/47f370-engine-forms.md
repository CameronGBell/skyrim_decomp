# 0x47f370 Obj47f370::Function47f370

<!-- tags: abi/exception -->

- Function: 0x47f370 Obj47f370::Function47f370
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 244/749 (aligned_matching_bytes)
- Attempts: 5

## What differed

At equal length the exception state boundaries or cleanup actions differ. Alignment stops at the jump table.

## Spellings tried that did not help

Tried caching the old child and factory result, a copied handle, direct lookup and a smart pointer with scoped return.

## Spelling that fixed it

Unsolved. The smart pointer adds two cleanup actions. The switch layout changes where the compiler starts their protected ranges.
