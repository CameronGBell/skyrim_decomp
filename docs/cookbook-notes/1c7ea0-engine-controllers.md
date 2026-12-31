# 0x1c7ea0 Obj1c7ea0::Function1c7ea0

<!-- tags: construct/loop -->

- Function: 0x1c7ea0 Obj1c7ea0::Function1c7ea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 640/683 (aligned_matching_bytes)
- Attempts: 6

## What differed

The closest loop kept a separate count across allocation. Other variants exchanged the registers in the marker scan.

## Spellings tried that did not help

Tried a bounded marker scan, atomic mode updates, a shared stream pointer, typed array indexing and countdown loops.

## Spelling that fixed it

Unsolved. The compiler scheduled the element count before the read and extended its lifetime across stream calls.
