# 0xcf3700 Objcf3700::Functioncf3700

<!-- tags: wall/register-schedule -->

- Function: 0xcf3700 Objcf3700::Functioncf3700
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 71/777 (aligned_matching_bytes)
- Attempts: 4

## What differed

The object cases share a shorter tail in the target. An explicit common retention step shortened the result too far. The score stops at the switch.

## Spellings tried that did not help

Mapped the two type switches, held the original string node during wide conversion and shared retention of object and display values.

## Spelling that fixed it

Unsolved. Keeping the handle alive until the value is stored may change how the compiler shares the final add reference call between cases.
