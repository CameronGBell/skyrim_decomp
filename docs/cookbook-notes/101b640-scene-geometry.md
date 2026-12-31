# 0x101b640 Obj101b640::Function101b640

<!-- tags: wall/register-schedule -->

- Function: 0x101b640 Obj101b640::Function101b640
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 237/600 (aligned_matching_bytes)
- Attempts: 6

## What differed

The checked copy and allocation overflow paths agree. The index count stays in a saved register instead of a stack slot.

## Spellings tried that did not help

Tried shared half conversion, array new, checked index copy, separate component counts and a single version field.

## Spelling that fixed it

Unsolved. The component count is carried through the allocation or recomputed using a different width. That changes which values spill.
