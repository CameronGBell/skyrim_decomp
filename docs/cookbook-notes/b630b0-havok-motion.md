# 0xb630b0 Objb630b0::Functionb630b0

<!-- tags: wall/register-schedule -->

- Function: 0xb630b0 Objb630b0::Functionb630b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 723/901 (aligned_matching_bytes)
- Attempts: 7

## What differed

The normal uses different vector temporaries, and the two inverse rotations schedule their row calculations differently.

## Spellings tried that did not help

Tried VectorDirection and PackedVector, separate cross products, both component orders and a helper to transform one frame.

## Spelling that fixed it

Unsolved. Inlining both frames keeps the same perpendicular axis and cross product live across the first pivot conversion.
