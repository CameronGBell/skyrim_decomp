# 0x517800 Obj517800::Function517800

<!-- tags: wall/register-schedule -->

- Function: 0x517800 Obj517800::Function517800
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 658/658 (aligned_matching_bytes)
- Attempts: 6

## What differed

658/658 aligned but the candidate has an extra trailing byte.

## Spellings tried that did not help

Modeled the node destructor with five owning handles and shared manager queues. Also tried explicit release and varied exception specs.

## Spelling that fixed it

Unsolved. The compiler may mark the end of the destructor differently from the published range.
