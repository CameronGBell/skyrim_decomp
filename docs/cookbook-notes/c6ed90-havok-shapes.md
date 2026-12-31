# 0xc6ed90 Objc6ed90::Functionc6ed90

<!-- tags: wall/register-schedule -->

- Function: 0xc6ed90 Objc6ed90::Functionc6ed90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 413/789 (aligned_matching_bytes)
- Attempts: 4

## What differed

413/789 best. Length agrees but the block name comparison prepares its text argument later.

## Spellings tried that did not help

Early and shared success exits, a shared block name comparison and positive array checks.

## Spelling that fixed it

Unsolved. The compiler schedules a returned temporary before the external text address. The alignment score drops at the switch.
