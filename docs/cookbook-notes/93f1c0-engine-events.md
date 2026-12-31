# 0x93f1c0 Obj93f1c0::Function93f1c0

<!-- tags: wall/register-schedule -->

- Function: 0x93f1c0 Obj93f1c0::Function93f1c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 480/702 (aligned_matching_bytes)
- Attempts: 6

## What differed

480/702 best. Count read is reused, pointer retained later, and final rotation is reloaded.

## Spellings tried that did not help

Whole transform initialization, point temporaries, named results, pointer assignment and applying a temporary product by reference.

## Spelling that fixed it

Unsolved. The compiler loses field values after writes through the transform reference.
