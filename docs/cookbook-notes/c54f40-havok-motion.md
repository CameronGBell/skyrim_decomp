# 0xc54f40 Objc54f40::Functionc54f40

<!-- tags: abi/exception -->

- Function: 0xc54f40 Objc54f40::Functionc54f40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 93/898 (aligned_matching_bytes)
- Attempts: 3

## What differed

93/898 best. The copy loops and frame setup differ. One form gives the same size with different unwind data.

## Spellings tried that did not help

Indexed block and column copies and both range traversal directions.

## Spelling that fixed it

Unsolved. The compiler merges the block copies or unrolls them depending on which side uses a pointer.
