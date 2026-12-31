# 0x2769a0 Obj2769a0::Function2769a0

<!-- tags: wall/register-schedule -->

- Function: 0x2769a0 Obj2769a0::Function2769a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 385/779 (aligned_matching_bytes)
- Attempts: 7

## What differed

The type walk agrees with the helper. The particle path bypasses several limit checks and constants are loaded later.

## Spellings tried that did not help

Tried shared scene bounds and type walking, a nullable cast helper, chained coordinates, early returns and combined component limits.

## Spelling that fixed it

Unsolved. Known particle bounds allow the optimizer to skip some comparisons. That changes which registers hold the six components.
