# 0x9425d0 Obj9425d0::Function9425d0

<!-- tags: wall/register-schedule -->

- Function: 0x9425d0 Obj9425d0::Function9425d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 107/142 (aligned_matching_bytes)
- Attempts: 5

## What differed

The current entry stays in the argument register during the key comparisons.

## Spellings tried that did not help

Used the shared script input and array, a predicate on the search and a visitor with a separate key comparison.

## Spelling that fixed it

Unsolved. The inlined key comparison may have a different signature.
