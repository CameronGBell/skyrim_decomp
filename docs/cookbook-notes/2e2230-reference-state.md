# 0x2e2230 TESObjectREFR::Function2e2230

<!-- tags: wall/register-schedule -->

- Function: 0x2e2230 TESObjectREFR::Function2e2230
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 436/732 (aligned_matching_bytes)
- Attempts: 3

## What differed

The scaled transform temporaries and motion flag storage differ.

## Spellings tried that did not help

Tried a typed body snapshot, aligned vector, fast floats, explicit transform fields and a scaled vector helper.

## Spelling that fixed it

Unsolved. Vector conversion helpers may use another temporary layout.
