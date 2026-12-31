# 0x82a940 Obj82a940::Function82a940

<!-- tags: wall/register-schedule -->

- Function: 0x82a940 Obj82a940::Function82a940
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 605/718 (aligned_matching_bytes)
- Attempts: 7

## What differed

Rating fields and slot insertion aligned, but the array size address moved above the binary search and survived on two paths.

## Spellings tried that did not help

Tried both FP modes, a score output argument, copy construction, raw and indexed search and cached counts.

## Spelling that fixed it

Unsolved. Common subexpressions in QSize and InsertCopy change allocation of the search bounds and middle index.
