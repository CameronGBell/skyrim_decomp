# 0xbca490 BShkbAnimationGraph::Functionbca490

<!-- tags: wall/register-schedule -->

- Function: 0xbca490 BShkbAnimationGraph::Functionbca490
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 191/393 (aligned_matching_bytes)
- Attempts: 5

## What differed

The temporary values are stored one stack slot lower. Array and search bound still use different registers.

## Spellings tried that did not help

Tried a full entry and separate priority plus values, split search and insertion, and changed search to return its index by reference.

## Spelling that fixed it

Unsolved. A missing-index guard would be unreachable in this search. The full entry and values may have distinct lifetimes.
