# 0x9385b0 Obj9385b0::Function9385b0

<!-- tags: wall/register-schedule -->

- Function: 0x9385b0 Obj9385b0::Function9385b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 748/777 (aligned_matching_bytes)
- Attempts: 6

## What differed

Size matched at 777 bytes. Only the player pointer and refreshed handle still differ in register allocation across five operations.

## Spellings tried that did not help

Tried shared display values, explicit double conversions, marker snapshots, separate handle construction and an availability helper.

## Spelling that fixed it

Unsolved. The availability call splits the player lifetime. Loading the entries before the handle helps but does not preserve both registers.
