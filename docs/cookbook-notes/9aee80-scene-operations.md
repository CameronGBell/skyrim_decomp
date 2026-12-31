# 0x9aee80 Obj9aee80::Function9aee80

<!-- tags: wall/register-schedule -->

- Function: 0x9aee80 Obj9aee80::Function9aee80
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 187/572 (aligned_matching_bytes)
- Attempts: 5

## What differed

The temporary pointer improves alignment but list allocation and reference release use different registers.

## Spellings tried that did not help

Compared early exits, both loop condition orders, a local pointer across insertion and passing the empty name into construction.

## Spelling that fixed it

Unsolved. The name and owner may be captured at another point in list construction.
