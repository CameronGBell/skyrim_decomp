# 0x2bb630 TESObjectCELL::Function2bb630

<!-- tags: wall/register-schedule -->

- Function: 0x2bb630 TESObjectCELL::Function2bb630
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 314/415 (aligned_matching_bytes)
- Attempts: 4

## What differed

The two owner queries have the right call boundaries. The actor and owner pointers and the boolean result still use different registers. The highest scoring draft also had an incorrect branch for NPC ownership. Correcting that branch reduced the score.

## Spellings tried that did not help

Tried a distinct actor local, reusing the reference owner, and falling back to the base actor after the owner check.

## Spelling that fixed it

Unsolved. Keep the reference owner when it is an NPC. Otherwise check the non-null owner against the cell owner before falling back to the base actor.
