# 0xb9a6e0 Objb9a6e0::Functionb9a6e0

<!-- tags: construct/float -->

- Function: 0xb9a6e0 Objb9a6e0::Functionb9a6e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 229/724 (aligned_matching_bytes)
- Attempts: 7

## What differed

The compiler saved one fewer vector register with fast floating point. Precise mode with sqrt saved one more.

## Spellings tried that did not help

Tried shared rigid body and rotation helpers, both FP modes, scalar broadcasts and explicit square root intrinsics.

## Spelling that fixed it

Unsolved. The lifetimes of the rotation delta and the linear velocity correction overlap differently during clamping.
