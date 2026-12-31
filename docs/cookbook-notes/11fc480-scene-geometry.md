# 0x11fc480 Obj11fc480::Function11fc480

<!-- tags: construct/float -->

- Function: 0x11fc480 Obj11fc480::Function11fc480
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 204/559 (aligned_matching_bytes)
- Attempts: 6

## What differed

Splitting assignments by direction restored the parameter reloads. The reciprocal scales both roots after ordering instead of before.

## Spellings tried that did not help

Tried fast floating point, normalized endpoints as scalars or shared points, axis swaps and writing roots in parameter order.

## Spelling that fixed it

Unsolved. With both roots in local scalars the optimizer can sink the common factor through the branch. This extends its lifetime.
