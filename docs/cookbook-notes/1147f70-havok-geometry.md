# 0x1147f70 Obj1147f70::RefinePoint

<!-- tags: wall/register-schedule -->

- Function: 0x1147f70 Obj1147f70::RefinePoint
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 463/491 (aligned_matching_bytes)
- Attempts: 6

## What differed

The sign flag initialization and sample append differ despite equal function lengths in the strongest draft.

## Spellings tried that did not help

Tried direct assignment, a typed sample element and in-place construction for each sample.

## Spelling that fixed it

Unsolved. The sign flag lifetime and array indexing form change scheduling.
