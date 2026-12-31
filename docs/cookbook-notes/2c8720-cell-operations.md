# 0x2c8720 TESObjectCELL::Function2c8720

<!-- tags: construct/float -->

- Function: 0x2c8720 TESObjectCELL::Function2c8720
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 290/655 (aligned_matching_bytes)
- Attempts: 6

## What differed

Named coordinates align the first floating comparisons. The neighbor search saves a different set of registers and the final loop counts down.

## Spellings tried that did not help

Tried named coordinates, a zeroed neighbor array, signed or unsigned indexing, short coordinates, a collection helper and both FP recipes.

## Spelling that fixed it

Unsolved. The lifetime of the neighbor count and the two grid offsets may influence reuse of the cell pointer.
