# 0xb6b930 Objb6b930::Functionb6b930

<!-- tags: wall/register-schedule -->

- Function: 0xb6b930 Objb6b930::Functionb6b930
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 797/801 (aligned_matching_bytes)
- Attempts: 4

## What differed

797/801 best. A single address calculation reverses the base and index operands.

## Spellings tried that did not help

Direct indexing, body accessor, named callback parameter and cached array reference.

## Spelling that fixed it

Unsolved. Both operands have equal scale. The compiler chooses the opposite address order after the timing call.
