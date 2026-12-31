# 0x5452a0 Obj5452a0::Function5452a0

<!-- tags: wall/inlining -->

- Function: 0x5452a0 Obj5452a0::Function5452a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 111/197 (aligned_matching_bytes)
- Attempts: 5

## What differed

111/197. The stack frame stays smaller, and the hash mask and chain use different registers.

## Spellings tried that did not help

Used a by-value search pair, then its copy constructor, aligned record storage, a named search and a separate lookup helper.

## Spelling that fixed it

Unsolved. The search pair may be an inlined functor passed through more than one call.
