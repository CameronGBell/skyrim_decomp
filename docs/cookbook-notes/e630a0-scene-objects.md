# 0xe630a0 Obje630a0::Functione630a0

<!-- tags: wall/register-schedule -->

- Function: 0xe630a0 Obje630a0::Functione630a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 130/502 (aligned_matching_bytes)
- Attempts: 9

## What differed

Different points are kept across the swap. The compiler reserves fewer vector slots at best and schedules the winding arithmetic differently.

## Spellings tried that did not help

Tried the shared shape, 32-bit and native indices, separate vertex and edge counters, point copies and an inline ray test.

## Spelling that fixed it

Unsolved. MSVC sees both the original and the sorted endpoints. Their live ranges depend on copies and inlining of the crossing test.
