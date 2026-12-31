# 0xc63ce0 Objc63ce0::Functionc63ce0

<!-- tags: wall/register-schedule -->

- Function: 0xc63ce0 Objc63ce0::Functionc63ce0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 586/661 (aligned_matching_bytes)
- Attempts: 4

## What differed

586/661 best. The map argument used a temporary, or the class and lookup result traded registers.

## Spellings tried that did not help

Reused the local pointer array and class types, then tried a typed value reference, const key and local alias.

## Spelling that fixed it

Unsolved. Taking the address of the original class pointer alters its lifetime across calls.
