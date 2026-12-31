# 0x11b5140 Obj11b5140::Function11b5140

<!-- tags: wall/register-schedule -->

- Function: 0x11b5140 Obj11b5140::Function11b5140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 194/374 (aligned_matching_bytes)
- Attempts: 3

## What differed

Moving heap repair into a helper still schedules the added flag and initial heap positions differently.

## Spellings tried that did not help

Compared inline heap repair with a sift helper and different placements of the root test.

## Spelling that fixed it

Unsolved. A reusable slot copy operation may affect temporary lifetimes when reordering the heap.
