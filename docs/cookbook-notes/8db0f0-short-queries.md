# 0x8db0f0 Obj8db0f0::Function8db0f0

<!-- tags: wall/inlining -->

- Function: 0x8db0f0 Obj8db0f0::Function8db0f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 122/159 (aligned_matching_bytes)
- Attempts: 4

## What differed

122/159. Setup reloads the request and the radius test and reference release use different branches.

## Spellings tried that did not help

Tried a shared counted pointer, a grouped setup method, direct handle copy and a two-sided radius test.

## Spelling that fixed it

Unsolved. The ownership wrapper and the floating point comparison affect liveness and cleanup.
