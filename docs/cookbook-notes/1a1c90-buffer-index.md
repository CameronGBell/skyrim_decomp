# 0x1a1c90 TES::HasExtraBufferedCells

<!-- tags: construct/loop -->

- Function: 0x1a1c90 TES::HasExtraBufferedCells
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 182/182 (aligned_matching_bytes)
- Attempts: 3

## What differed

Three scans start at zero or one. The fourth scan starts at an index equal to the square of the grid side length. It does not inspect earlier slots. Using the same signed counter for every scan produced a separate advancing pointer for this last case.

## Spellings tried that did not help

Naming the product of the side lengths without changing the index type left the result at 119/182.

## Spelling that fixed it

Keep the area and the counter starting at that area unsigned. Interpret the slot as signed both for comparison against the signed exterior limit and when indexing the buffer. The other scans continue to use signed counters.
