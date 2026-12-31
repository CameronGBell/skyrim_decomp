# 0x85c4d0 Obj85c4d0::Function85c4d0

<!-- tags: wall/register-schedule -->

- Function: 0x85c4d0 Obj85c4d0::Function85c4d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 670/741 (aligned_matching_bytes)
- Attempts: 5

## What differed

670/741 best. The stack slots for insert differ and the allocator destructor omits a table reset.

## Spellings tried that did not help

Lookup output argument, insertion helper with flag or entry output, direct and shared append, fast floating point.

## Spelling that fixed it

Unsolved. Slot reuse depends on how long the hash and insertion outputs live.
