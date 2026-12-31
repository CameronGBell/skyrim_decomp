# 0xaecf00 Objaecf00::Functionaecf00

<!-- tags: wall/register-schedule -->

- Function: 0xaecf00 Objaecf00::Functionaecf00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 194/757 (aligned_matching_bytes)
- Attempts: 6

## What differed

The blend kept different pose pointers and saved fewer offsets across the single-bone blend call.

## Spellings tried that did not help

Tried hkBitField, a scalar or vector blend weight, different bit indices and both 2015 and 2017 compilers.

## Spelling that fixed it

Unsolved. Three parallel pose ranges and two bitfield reads stretch the loop induction variables across calls.
