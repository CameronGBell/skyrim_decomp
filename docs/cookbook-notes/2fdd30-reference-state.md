# 0x2fdd30 TESObjectREFR::Function2fdd30

<!-- tags: wall/register-schedule -->

- Function: 0x2fdd30 TESObjectREFR::Function2fdd30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 214/365 (aligned_matching_bytes)
- Attempts: 5

## What differed

End lookup remains out of line or alters saved registers and erase has one delete tail.

## Spellings tried that did not help

Iterator loop, early exit, explicit end and a named moved count.

## Spelling that fixed it

Unsolved. Inliner and tail sharing decisions in small-array removal.
