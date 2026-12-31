# 0xbcc7e0 BShkbAnimationGraph::Functionbcc7e0

<!-- tags: wall/register-schedule -->

- Function: 0xbcc7e0 BShkbAnimationGraph::Functionbcc7e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 929/1390 (aligned_matching_bytes)
- Attempts: 5

## What differed

A Boolean local preserves the weighted-track tests, but a second count check disappears and the pose size uses another register.

## Spellings tried that did not help

Used the shared track layout, tried a local active flag, changed time read order and compared two count and Boolean helpers.

## Spelling that fixed it

Unsolved. The optimizer may be simplifying count checks across adjacent calls to the inlined track accessors.
