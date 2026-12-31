# 0x1305ca0 Obj1305ca0::Function1305ca0

<!-- tags: wall/register-schedule -->

- Function: 0x1305ca0 Obj1305ca0::Function1305ca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 181/332 (aligned_matching_bytes)
- Attempts: 5

## What differed

A scoped guard and a saved peer pointer reduce the gap, but the mutex address is calculated inside the conditional.

## Spellings tried that did not help

Compared an explicit mutex pair, a scoped guard, a factored link transfer and a named temporary with both GS options.

## Spelling that fixed it

Unsolved. The proxy may own the full link as a single member with its own move assignment.
