# 0xc86da0 Objc86da0::Functionc86da0

<!-- tags: wall/register-schedule -->

- Function: 0xc86da0 Objc86da0::Functionc86da0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 129/788 (aligned_matching_bytes)
- Attempts: 4

## What differed

The normal calculation reused one length reduction and assigned all four lanes on the inside path. The frame was smaller.

## Spellings tried that did not help

Tried shared sphere and box shapes, a face index with two branch forms, different point copies and both MSVC toolsets.

## Spelling that fixed it

Unsolved. The normal and closest point helpers probably differ in how they store the unused component before writing the distance.
