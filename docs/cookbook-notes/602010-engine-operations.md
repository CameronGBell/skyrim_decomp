# 0x602010 Obj602010::Function602010

<!-- tags: wall/register-schedule -->

- Function: 0x602010 Obj602010::Function602010
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 476/476 (aligned_matching_bytes)
- Attempts: 5

## What differed

Point fields copied in wider chunks and indexing changed load order in both lookup and append.

## Spellings tried that did not help

Direct array indexing, implicit point copy, early return on misses.

## Spelling that fixed it

Use the shared point copy constructor, separate data and count accessors and a common result for both destinations.
