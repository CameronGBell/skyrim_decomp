# 0x7d8080 Obj7d8080::Function7d8080

<!-- tags: construct/loop -->

- Function: 0x7d8080 Obj7d8080::Function7d8080
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 403/544 (aligned_matching_bytes)
- Attempts: 6

## What differed

403/544 best. Stack slot for smart pointer and loop size caching shifted lock and cleanup offsets.

## Spellings tried that did not help

Bound entry vs indexed reloads, direct lookup vs scoped smart pointer, early returns, Resolve by value.

## Spelling that fixed it

Unsolved. Inlined handle lookup and array access affect MSVC home slot reuse.
