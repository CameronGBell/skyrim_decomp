# 0xfeb450 NiBSBoneLODController::LoadBinary

<!-- tags: abi/exception -->

- Function: 0xfeb450 NiBSBoneLODController::LoadBinary
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 724/724 (aligned_matching_bytes)
- Attempts: 7

## What differed

Reading groups and growing each list matched the body before the construction cleanup matched.

## Spellings tried that did not help

An empty group with default member initializers did not produce the construction cleanup. An unsized delete and a class-specific sized delete did not pass.

## Spelling that fixed it

Use a list constructor that optionally allocates its initial capacity. Construct the empty list here. Use the game heap for allocation and leave the global sized delete available for construction failure. In the growth helper, assign the null buffer only in the zero-capacity branch.
