# 0x8b2d00 Obj8b2d00::Function8b2d00

<!-- tags: wall/register-schedule -->

- Function: 0x8b2d00 Obj8b2d00::Function8b2d00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 489/598 (aligned_matching_bytes)
- Attempts: 6

## What differed

The frame and instruction sequence agree but the target actor and the held attacker use exchanged registers.

## Spellings tried that did not help

Used typed hit data with shared actor locks, isolated the chance draw and scoped the hit to the successful branch.

## Spelling that fixed it

Unsolved. The thread-local lookup and the first actor lock may share overlapping lifetimes.
