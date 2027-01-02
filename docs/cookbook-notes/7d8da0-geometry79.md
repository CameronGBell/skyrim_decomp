# 0x7d8da0 Obj7d8da0::Function7d8da0

<!-- tags: wall/register-schedule -->

- Function: 0x7d8da0 Obj7d8da0::Function7d8da0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 347/383 (aligned_matching_bytes)
- Attempts: 6

## What differed

The second registration uses a nearer stack slot for the handle copy, shortening the function by six bytes.

## Spellings tried that did not help

Read forms through a typed helper, extracted the resolved handle id, then passed fresh handle wrappers to the two calls.

## Spelling that fixed it

Unsolved. The compiler may be reusing a handle temporary that originally shared storage with a form id.
