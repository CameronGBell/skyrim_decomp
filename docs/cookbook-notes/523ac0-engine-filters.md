# 0x523ac0 Obj523ac0::Function523ac0

<!-- tags: wall/register-schedule -->

- Function: 0x523ac0 Obj523ac0::Function523ac0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 568/665 (aligned_matching_bytes)
- Attempts: 6

## What differed

Best 568/665. The temporary ID has a shorter lifetime and the array and lock have different cleanup storage.

## Spellings tried that did not help

Tried direct append, heap operator new, a typed handle pointer separate from the table value, and an ID wrapper.

## Spelling that fixed it

Unsolved. Lifetime of the ID passed to AddUnchecked and exception cleanup storage.
