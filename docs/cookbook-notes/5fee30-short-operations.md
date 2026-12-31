# 0x5fee30 Obj5fee30::Function5fee30

<!-- tags: construct/loop -->

- Function: 0x5fee30 Obj5fee30::Function5fee30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 33/44 (aligned_matching_bytes)
- Attempts: 6

## What differed

33/44. The compiler uses a different loop index register.

## Spellings tried that did not help

Used the shared Find method, a cached count, an output slot and an indexed range helper with pre- and post-increment.

## Spelling that fixed it

Unsolved. Index and return value liveness overlap in the inlined lookup.
