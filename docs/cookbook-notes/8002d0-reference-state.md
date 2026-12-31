# 0x8002d0 TESObjectREFR::Function8002d0

<!-- tags: wall/register-schedule -->

- Function: 0x8002d0 TESObjectREFR::Function8002d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 253/312 (aligned_matching_bytes)
- Attempts: 6

## What differed

Adopting the resolved pointer keeps it across the actor query but adds stack storage.

## Spellings tried that did not help

Combined contact guards and compared handle resolution through an output slot, constructor, returned owner and adoption.

## Spelling that fixed it

Unsolved. Escaping owner storage forces a reload unless the handle result is adopted separately.
