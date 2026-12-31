# 0xbef800 Objbef800::Functionbef800

<!-- tags: wall/register-schedule -->

- Function: 0xbef800 Objbef800::Functionbef800
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 250/776 (aligned_matching_bytes)
- Attempts: 4

## What differed

The shorter helper inlined but saved one more vector register. The signed factor version became a separate call on Update 2.

## Spellings tried that did not help

Tried a shared transform and monitor, direct SIMD factors, a signed factor type, a cached track bound and two compilers.

## Spelling that fixed it

Unsolved. Inlining two nearly identical accumulations depends on the weight and quaternion abstractions.
