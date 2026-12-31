# 0x215630 Obj215630::Function215630

<!-- tags: construct/loop -->

- Function: 0x215630 Obj215630::Function215630
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 75/198 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler unrolls the indexed loop too far. Range iteration keeps a single slot in the loop.

## Spellings tried that did not help

Compared signed and unsigned indexes, iteration by reference, and explicitly processing pairs.

## Spelling that fixed it

Unsolved. An alternate helper for selecting each weight may change how many copies the optimizer emits.
