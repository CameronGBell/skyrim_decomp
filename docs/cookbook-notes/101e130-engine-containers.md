# 0x101e130 Obj101e130::UpdateScale

<!-- tags: wall/register-schedule -->

- Function: 0x101e130 Obj101e130::UpdateScale
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 203/400 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in limit checks and the shared rounding path.

## Spellings tried that did not help

Made the upward branch start when the delay expires and tested both clamp orders.

## Spelling that fixed it

Unsolved. The branch order or the floating point recipe may change the merged scale calculation.
