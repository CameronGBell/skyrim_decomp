# 0xc44750 Objc44750::Functionc44750

<!-- tags: wall/register-schedule -->

- Function: 0xc44750 Objc44750::Functionc44750
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 517/662 (aligned_matching_bytes)
- Attempts: 8

## What differed

Context and skip flag lifetimes differ. The allocator cleanup also orders the block size and stack lookup differently.

## Spellings tried that did not help

Used hkLocalArray, both compiler versions, separate and grouped class cases, explicit and aggregate child list setup.

## Spelling that fixed it

Unsolved. Inlined disposal is sensitive to the result lifetime at the end of the wrapper cases.
