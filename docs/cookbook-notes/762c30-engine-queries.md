# 0x762c30 Obj762c30::Function762c30

<!-- tags: wall/register-schedule -->

- Function: 0x762c30 Obj762c30::Function762c30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 386/640 (aligned_matching_bytes)
- Attempts: 2

## What differed

386/640. The frame and lifetimes of the two handles differ, along with the movement predicate.

## Spellings tried that did not help

Compared direct handle lookups and shared handle-owner construction with a cached movement flag byte.

## Spelling that fixed it

Unsolved. The pick object and smart pointer ownership scopes change how locals are stored.
