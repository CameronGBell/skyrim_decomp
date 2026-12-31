# 0x14979c0 Obj14979c0::Function14979c0

<!-- tags: construct/float -->

- Function: 0x14979c0 Obj14979c0::Function14979c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 100/291 (aligned_matching_bytes)
- Attempts: 4

## What differed

Using the typed value avoids spilling its float payload. The loop condition and scalar type dispatch still compile differently.

## Spellings tried that did not help

Compared the shared value class and a typed scalar union, with both orders of the element loop tests and fast floating point.

## Spelling that fixed it

Unsolved. The original tagged value may compare individual elements via an equality operator with a separate type predicate.
