# 0x9c7060 Obj9c7060::Function9c7060

<!-- tags: wall/register-schedule -->

- Function: 0x9c7060 Obj9c7060::Function9c7060
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 154/709 (aligned_matching_bytes)
- Attempts: 3

## What differed

154/709 best. Both later acquisitions remain calls and the save result may duplicate unlock paths.

## Spellings tried that did not help

Distinct and common spin guards, templated save helper with early exit or shared result.

## Spelling that fixed it

Unsolved. The compiler keeps the shared lock guard constructor out of line.
