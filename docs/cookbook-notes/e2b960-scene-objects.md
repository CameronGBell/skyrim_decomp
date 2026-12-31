# 0xe2b960 Obje2b960::Functione2b960

<!-- tags: wall/register-schedule -->

- Function: 0xe2b960 Obje2b960::Functione2b960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 324/558 (aligned_matching_bytes)
- Attempts: 7

## What differed

The frame size agrees with direct field initialization. The rectangle and path use different stack slots, changing later call setup.

## Spellings tried that did not help

Tried a shared fill and matrix, pixel and scaled dimensions, a constructor or separate path stores, a helper and rectangle by value.

## Spelling that fixed it

Unsolved. The buffer check and alignment of the path builder, pixel bounds and matrix influence stack ordering.
