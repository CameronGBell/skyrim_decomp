# 0x3e8410 RaceMorphs::SetAvailable

<!-- tags: construct/allocation, abi/exception -->

- Function: 0x3e8410 RaceMorphs::SetAvailable
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 84/207 (aligned_matching_bytes)
- Attempts: 3

## What differed

The bit selection agrees when the index is measured from the start of the selected word. Allocation and exception cleanup still differ.

## Spellings tried that did not help

Tried placement construction and a class allocation function. Neither produced the expected cleanup.

## Spelling that fixed it

Unsolved. The paired getter at 0x3e84f0 is useful for checking bit selection separately. Check the constructor and allocation declarations before tuning the bit operation again.
