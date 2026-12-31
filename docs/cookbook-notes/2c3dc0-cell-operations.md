# 0x2c3dc0 TESObjectCELL::Function2c3dc0

<!-- tags: wall/register-schedule -->

- Function: 0x2c3dc0 TESObjectCELL::Function2c3dc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 554/643 (aligned_matching_bytes)
- Attempts: 5

## What differed

The iteration aligns, but the result and expiry flags occupy different slots or are combined in another order.

## Spellings tried that did not help

Reused ReferenceTable, varied captured flags, area checks and elapsed-time local, and tried both a zone override and a conditional result.

## Spelling that fixed it

Unsolved. The expiry test may be an inlined helper whose result serves as the fallback when the zone is absent.
