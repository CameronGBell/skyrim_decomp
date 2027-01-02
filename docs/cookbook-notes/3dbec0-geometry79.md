# 0x3dbec0 Obj3dbec0::Function3dbec0

<!-- tags: wall/register-schedule -->

- Function: 0x3dbec0 Obj3dbec0::Function3dbec0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 531/585 (aligned_matching_bytes)
- Attempts: 6

## What differed

531 of 585 bytes align at the right length. The row origin, column limit and current chain entry use different registers.

## Spellings tried that did not help

Used a separate column counter, the shared visitor, a per-cell walk over smart pointers and both Find and Lookup on shared maps.

## Spelling that fixed it

Unsolved. The way the lower bounds are saved for resumption and the return type of the map lookup may differ.
