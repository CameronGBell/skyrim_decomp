# 0x800160 TESObjectREFR_800160::TurnToward

<!-- tags: wall/register-schedule -->

- Function: 0x800160 TESObjectREFR_800160::TurnToward
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 352/352 (aligned_matching_bytes)
- Attempts: 7

## What differed

The by-value clamp changed how the upper and lower pitch limits were selected.

## Spellings tried that did not help

Aggregate zeroing spilled temporaries and a value-returning pitch clamp collapsed to a minimum.

## Spelling that fixed it

Use three calls to the pitch setter, one per bound and one for the unchanged value. Clear each vector coordinate separately and test flags by index.
