# 0xc11e80 Objc11e80::Functionc11e80

<!-- tags: wall/register-schedule -->

- Function: 0xc11e80 Objc11e80::Functionc11e80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 165/285 (aligned_matching_bytes)
- Attempts: 7

## What differed

The upper endpoint is read first when the lower is stored first. Axis pointers and the offset receive different registers.

## Spellings tried that did not help

Compared explicit axis pointers and reciprocal scales, packed set and setr operations and reversed the bounds store order.

## Spelling that fixed it

Unsolved. The packing helper may keep all three tables live across both endpoint loads.
