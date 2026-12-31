# 0xc5edb0 Objc5edb0::Functionc5edb0

<!-- tags: wall/register-schedule -->

- Function: 0xc5edb0 Objc5edb0::Functionc5edb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 250/824 (aligned_matching_bytes)
- Attempts: 6

## What differed

250/824 best. The function holds the name in a saved register and changes the stack used by object handles.

## Spellings tried that did not help

Nested and helper lookups, cached type descriptor, interned member name, early return and named result.

## Spelling that fixed it

Unsolved. The array reserve call and returned location change which live values spill around initialization.
