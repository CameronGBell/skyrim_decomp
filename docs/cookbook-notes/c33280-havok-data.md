# 0xc33280 Objc33280::Functionc33280

<!-- tags: wall/register-schedule -->

- Function: 0xc33280 Objc33280::Functionc33280
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 539/966 (aligned_matching_bytes)
- Attempts: 4

## What differed

The prologue saves extra registers later. Pair and key buffers exchange registers and the transform fields move in another order.

## Spellings tried that did not help

Tried a shared timer stream, independent timer endings, explicit scratch allocation and aggregate versus member query copies.

## Spelling that fixed it

Unsolved. The final timer name stays live through the conditional scratch allocation. The stack allocator and body headers conflict on hkArray.
