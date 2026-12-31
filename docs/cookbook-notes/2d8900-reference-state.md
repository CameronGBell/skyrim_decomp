# 0x2d8900 TESObjectREFR::Function2d8900

<!-- tags: wall/register-schedule -->

- Function: 0x2d8900 TESObjectREFR::Function2d8900
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 561/785 (aligned_matching_bytes)
- Attempts: 3

## What differed

The pending record copy and cleanup sequence differs.

## Spellings tried that did not help

Tried explicit semaphore calls, a guard, a record constructor and by-value table insertion.

## Spelling that fixed it

Unsolved. The original node ownership class may have another copy constructor.
