# 0x866600 TESObjectREFR::Function866600

<!-- tags: construct/float -->

- Function: 0x866600 TESObjectREFR::Function866600
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 545/628 (aligned_matching_bytes)
- Attempts: 5

## What differed

Equal size, but two floating registers swap and arguments for the second movement check reverse order.

## Spellings tried that did not help

Point copies, a mode query helper, an explicit distance calculation and a planar distance method.

## Spelling that fixed it

Unsolved. Register allocation changes the unwind data and argument scheduling.
