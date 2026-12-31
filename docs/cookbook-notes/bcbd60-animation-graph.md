# 0xbcbd60 BShkbAnimationGraph::Functionbcbd60

<!-- tags: wall/register-schedule -->

- Function: 0xbcbd60 BShkbAnimationGraph::Functionbcbd60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 212/304 (aligned_matching_bytes)
- Attempts: 5

## What differed

The graph, count and controller exchange registers, adding one byte.

## Spellings tried that did not help

Used a list reserve member, signed slot accessor, named controller list and helper that creates a controller per slot.

## Spelling that fixed it

Unsolved. The return pointer from controller creation appears to compete with the cached slot count.
