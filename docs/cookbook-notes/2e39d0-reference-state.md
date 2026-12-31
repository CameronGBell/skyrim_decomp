# 0x2e39d0 TESObjectREFR::Function2e39d0

<!-- tags: wall/register-schedule -->

- Function: 0x2e39d0 TESObjectREFR::Function2e39d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 52/159 (aligned_matching_bytes)
- Attempts: 4

## What differed

Direct returns sink the default type to a common exit. Assigning the result keeps it outside the return register.

## Spellings tried that did not help

Nested switches returning an integer, one byte, a wrapped type and direct return values.

## Spelling that fixed it

Unsolved. Return register allocation in the nested switches.
