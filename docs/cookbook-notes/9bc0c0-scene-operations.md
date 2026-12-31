# 0x9bc0c0 Obj9bc0c0::ApplyBindings

<!-- tags: wall/register-schedule -->

- Function: 0x9bc0c0 Obj9bc0c0::ApplyBindings
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 276/560 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in table iteration and local memory context lifetime.

## Spellings tried that did not help

Drained pending keys and applied populated bindings from shared scatter table and small arrays.

## Spelling that fixed it

Unsolved. The end iterator or memory guard may have a different scope.
