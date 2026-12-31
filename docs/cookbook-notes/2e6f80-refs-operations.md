# 0x2e6f80 TESObjectREFR::SetScale

<!-- tags: wall/register-schedule -->

- Function: 0x2e6f80 TESObjectREFR::SetScale
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 527/534 (aligned_matching_bytes)
- Attempts: 7

## What differed

Initializing the update fields explicitly fixed the scale constants. Only the order of the first view store and update setup differs.

## Spellings tried that did not help

Adapted the existing draft with explicit update fields, earlier controller lookup, grouped tilt locals and an update helper.

## Spelling that fixed it

Unsolved. The first-person scale setter may include the clamp inside a transform helper.
