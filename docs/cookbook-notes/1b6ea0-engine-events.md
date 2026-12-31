# 0x1b6ea0 Obj1b6ea0::Function1b6ea0

<!-- tags: wall/register-schedule -->

- Function: 0x1b6ea0 Obj1b6ea0::Function1b6ea0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 100/713 (aligned_matching_bytes)
- Attempts: 6

## What differed

At equal size the first inner context saved in the same slot as the second, rather than sharing the input home slot.

## Spellings tried that did not help

Tried a shared TLS guard and NiTArray, a cached count, separate form pointer, cell helper and native dynamic casts.

## Spelling that fixed it

Unsolved. The form is passed by reference to the erase calls. Its address may stay live across the dispatch.
