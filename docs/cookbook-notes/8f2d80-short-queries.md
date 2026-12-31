# 0x8f2d80 Obj8f2d80::Function8f2d80

<!-- tags: wall/register-schedule -->

- Function: 0x8f2d80 Obj8f2d80::Function8f2d80
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 193/193 (aligned_matching_bytes)
- Attempts: 6

## What differed

175/193 before the fix. The last comparison became a single maximum operation.

## Spellings tried that did not help

Tried a caller-owned default, a conditional assignment, standard maximum and a combined lower-bound condition.

## Spelling that fixed it

Use the shared by-value blackboard lookup and return early for an unflagged mode or a value above the minimum.
