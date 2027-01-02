# 0x823ef0 Obj823ef0::Function823ef0

<!-- tags: wall/register-schedule -->

- Function: 0x823ef0 Obj823ef0::Function823ef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 476/868 (aligned_matching_bytes)
- Attempts: 5

## What differed

The temporary frame and register saves still differ around handle lookup, inventory iteration and collector cleanup.

## Spellings tried that did not help

Tried a handle and direct-pointer pair, typed array resets, a retained inventory entry and the shared temporary-array allocator.

## Spelling that fixed it

Unsolved. The source reference and iterator likely use distinct lifetime wrappers that keep additional actor copies live across calls.
