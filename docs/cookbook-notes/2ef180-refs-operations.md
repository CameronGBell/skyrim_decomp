# 0x2ef180 TESObjectREFR::Function2ef180

<!-- tags: wall/register-schedule -->

- Function: 0x2ef180 TESObjectREFR::Function2ef180
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 447/845 (aligned_matching_bytes)
- Attempts: 7

## What differed

Early exit on missing controller aligns more code. Update paths, stack allocation and saved registers still differ.

## Spellings tried that did not help

Used shared sequence manager and groups. Compared scopes for the update data, lookup branches and an update lambda.

## Spelling that fixed it

Unsolved. An inlined update with a different temporary lifetime may govern both fallback paths.
