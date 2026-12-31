# 0xe2cae0 Obje2cae0::Functione2cae0

<!-- tags: wall/register-schedule -->

- Function: 0xe2cae0 Obje2cae0::Functione2cae0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 427/582 (aligned_matching_bytes)
- Attempts: 6

## What differed

The filter and cache reset partly agree. The work array is reloaded around grouping and release uses a separate call.

## Spellings tried that did not help

Tried a shared hash set, two allocation and release forms, a cached array view, direct group access and split final calls.

## Spelling that fixed it

Unsolved. The collection passes the array by reference. Aliasing can prevent reuse of its buffer and size across group processing.
