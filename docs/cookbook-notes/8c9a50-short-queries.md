# 0x8c9a50 Obj8c9a50::Function8c9a50

<!-- tags: wall/inlining -->

- Function: 0x8c9a50 Obj8c9a50::Function8c9a50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 185/185 (aligned_matching_bytes)
- Attempts: 4

## What differed

156/185 in the clean draft. Record and array registers are exchanged and the size uses the array base.

## Spellings tried that did not help

Used a nullable array helper with narrow and wide indices and a separate count accessor. Withheld split-base version.

## Spelling that fixed it

Unsolved. Separating allocator and length risks a redundant check on embedded storage. More evidence of the save interface is needed.
