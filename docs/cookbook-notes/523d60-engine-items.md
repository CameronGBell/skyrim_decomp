# 0x523d60 Obj523d60::Function523d60

<!-- tags: wall/register-schedule -->

- Function: 0x523d60 Obj523d60::Function523d60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 464/736 (aligned_matching_bytes)
- Attempts: 2

## What differed

464/736 best. The sound range and thread context use different registers. The range setup is longer.

## Spellings tried that did not help

Direct lookup with a nested loop and early exits, separate range endpoints for empty collections.

## Spelling that fixed it

Unsolved. The endpoints are computed separately and the key stays live across the manager calls.
