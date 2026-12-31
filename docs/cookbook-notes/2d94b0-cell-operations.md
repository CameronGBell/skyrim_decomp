# 0x2d94b0 TESObjectCELL::Function2d94b0

<!-- tags: wall/register-schedule -->

- Function: 0x2d94b0 TESObjectCELL::Function2d94b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 450/772 (aligned_matching_bytes)
- Attempts: 7

## What differed

The two map insertions align in outline. The lookup temporary and the saved thread context change the frame size.

## Spellings tried that did not help

Used the shared pointer maps with named keys, lookup by constructor or returned holder, raw adoption and nested checks.

## Spelling that fixed it

Unsolved. Adopting a raw result extends the lifetime of an independent local beyond lookup.
