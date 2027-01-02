# 0x2d3f60 Obj2d3f60::Function2d3f60

<!-- tags: wall/register-schedule -->

- Function: 0x2d3f60 Obj2d3f60::Function2d3f60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 180/195 (aligned_matching_bytes)
- Attempts: 4

## What differed

The normal mesh smart pointer copy uses its saved pointee. With source retention the length agrees but the append needs different temporaries.

## Spellings tried that did not help

Reused the full NavMeshArray layout and shared write guard, then acquired through the source and constructed in the new slot.

## Spelling that fixed it

Unsolved. The shared array construction loop and the point at which the source pointer is read again both affect the append.
