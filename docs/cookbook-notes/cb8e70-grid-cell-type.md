# 0xcb8e70 FillGrid

<!-- tags: construct/loop -->

- Function: 0xcb8e70 FillGrid
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 132/132 aligned matching bytes
- Attempts: 5

## What differed

A grid fill takes a value by reference and overwrites each cell. The cell width alone left the element type uncertain. An unsigned integer grid produced a different loop for the same element count.

## Spellings tried that did not help

Widening the loop index and explicitly filling four integer cells per iteration both missed.

## Spelling that fixed it

Use a float array and a const float reference for the fill value. With these inferred types the compiler unrolled the simple one-cell loop on its own.
