# 0x74a1a0 PlayerCharacter::Function74a1a0

<!-- tags: construct/float -->

- Function: 0x74a1a0 PlayerCharacter::Function74a1a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 270/425 (aligned_matching_bytes)
- Attempts: 4

## What differed

The float interpolation and camera state checks differ.

## Spellings tried that did not help

Timed view blending with an early completion check, a bounded fraction and state-based camera calls.

## Spelling that fixed it

Unsolved. Compiler keeps the end time live and emits different clamp logic.
