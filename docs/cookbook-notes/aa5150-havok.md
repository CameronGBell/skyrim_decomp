# 0xaa5150 Objaa5150::Functionaa5150

<!-- tags: abi/exception -->

- Function: 0xaa5150 Objaa5150::Functionaa5150
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 105/265 (aligned_matching_bytes)
- Attempts: 6

## What differed

Explicit permutations reduce the vector register count. Interleaving lengths and cross products restores size but changes unwind data.

## Spellings tried that did not help

Tried named products and lengths, shared shuffles, a cross product helper and alternate ordering of the square root refinement.

## Spelling that fixed it

Unsolved. Computing both cross products up front may depend on the precise order of shuffle expressions in an inlined vector helper.
