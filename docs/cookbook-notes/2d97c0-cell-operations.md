# 0x2d97c0 TESObjectCELL::Function2d97c0

<!-- tags: wall/register-schedule -->

- Function: 0x2d97c0 TESObjectCELL::Function2d97c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 210/700 (aligned_matching_bytes)
- Attempts: 5

## What differed

The held reference and the thread context occupy other registers. Saved register slots and handle temporaries do not align.

## Spellings tried that did not help

Compared a resolving constructor, a returned holder, const access, and removing by key or const reference.

## Spelling that fixed it

Unsolved. The resolver output may have a shorter lifetime than the reference held across both removal paths.
