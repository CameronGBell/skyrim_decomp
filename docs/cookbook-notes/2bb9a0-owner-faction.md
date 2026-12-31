# 0x2bb9a0 TESObjectCELL::HasOwnerAccess

<!-- tags: wall/register-schedule -->

- Function: 0x2bb9a0 TESObjectCELL::HasOwnerAccess
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 193/193 (aligned_matching_bytes)
- Attempts: 5

## What differed

The player and potential owner survived the favor checks in different locations. A conditional cast introduced a separate saved faction pointer.

## Spellings tried that did not help

Reassigning the owner parameter and using a conditional expression in a helper both changed the shared return path.

## Spelling that fixed it

The caller has already checked the owner pointer. In the faction conversion helper, initialize the result to null and assign the cast pointer only for the faction form type. This lets both rank and favor checks use the same pointer.
