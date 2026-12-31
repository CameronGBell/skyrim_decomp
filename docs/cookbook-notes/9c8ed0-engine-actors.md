# 0x9c8ed0 Obj9c8ed0::Function9c8ed0

<!-- tags: wall/register-schedule -->

- Function: 0x9c8ed0 Obj9c8ed0::Function9c8ed0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 201/777 (aligned_matching_bytes)
- Attempts: 5

## What differed

The compiler keeps the outer count in a register and skips several reloads after endian conversion. The frame is smaller.

## Spellings tried that did not help

Tried a shared array and scatter table, direct or copied stream words, two flag scopes and early versus conditional reads.

## Spelling that fixed it

Unsolved. The read helper's output may have had different aliasing through the byte-swap helper.
