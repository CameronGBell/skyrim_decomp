# 0xb1e440 Objb1e440::Functionb1e440

<!-- tags: wall/register-schedule -->

- Function: 0xb1e440 Objb1e440::Functionb1e440
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 877/966 (aligned_matching_bytes)
- Attempts: 8

## What differed

The best version matched 877 of 966 bytes. The missing count moved after the first copy and the rotation used a different scalar order.

## Spellings tried that did not help

Tried the shared attached transform, slab buffer, cached missing count and several orders for quaternion components.

## Spelling that fixed it

Unsolved. The last bone index survives the first copy. Component evaluation also changes which quaternion lanes need temporary registers.
