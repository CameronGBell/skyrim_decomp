# 0x3011f0 TESObjectREFR::Function3011f0

<!-- tags: wall/register-schedule -->

- Function: 0x3011f0 TESObjectREFR::Function3011f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 283/358 (aligned_matching_bytes)
- Attempts: 4

## What differed

A second pointer store is absent from the event copy and local positions differ.

## Spellings tried that did not help

Tried direct resolution, a handle constructor, a copied event reference and construction from a raw pointer.

## Spelling that fixed it

Unsolved. An unknown ownership helper may reacquire the source during event construction.
