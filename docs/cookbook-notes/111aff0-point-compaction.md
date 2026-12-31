# 0x111aff0 Obj111aff0::Function111aff0 (compact referenced points)

<!-- tags: construct/loop -->

- Function: 0x111aff0 Obj111aff0::Function111aff0 (compact referenced points)
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 537/537 (aligned_matching_bytes)
- Attempts: 3

## What differed

The whole record assignment uses a different vector store, changing the loop layout.

## Spellings tried that did not help

Compared whole point assignment with copying its position and reused the shared array resize method.

## Spelling that fixed it

Copy the position and use the shared local array for the temporary index map.
