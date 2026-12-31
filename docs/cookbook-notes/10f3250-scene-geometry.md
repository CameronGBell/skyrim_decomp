# 0x10f3250 Obj10f3250::Function10f3250

<!-- tags: wall/register-schedule -->

- Function: 0x10f3250 Obj10f3250::Function10f3250
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 199/568 (aligned_matching_bytes)
- Attempts: 3

## What differed

The vertex scans use different register lifetimes and the length calculation needs different temporaries.

## Spellings tried that did not help

Tried a shared box, cached corner references, two compiler versions and explicit vector sums.

## Spelling that fixed it

Unsolved. The cached upper corner may be held by a separate box helper.
