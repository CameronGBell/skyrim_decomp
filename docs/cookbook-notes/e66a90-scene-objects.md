# 0xe66a90 Obje66a90::Functione66a90

<!-- tags: construct/loop -->

- Function: 0xe66a90 Obje66a90::Functione66a90
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 512/512 (aligned_matching_bytes)
- Attempts: 5

## What differed

Scalar stores moved the main loop. The single-fill record also clears the texture before the builder runs.

## Spellings tried that did not help

Tried value initialization and memset on the three pointers. Reusing the single-fill record added a texture reset per matrix.

## Spelling that fixed it

Use a counted loop to clear the pointer array. Share the binding layout and let the single-fill wrapper initialize its texture.
