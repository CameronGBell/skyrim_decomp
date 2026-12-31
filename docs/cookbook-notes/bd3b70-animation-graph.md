# 0xbd3b70 BShkbAnimationGraph::Functionbd3b70

<!-- tags: wall/register-schedule -->

- Function: 0xbd3b70 BShkbAnimationGraph::Functionbd3b70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 322/424 (aligned_matching_bytes)
- Attempts: 7

## What differed

The pointer remains cached with explicit release but the cleanup boundaries differ. An owner guard adds stack storage.

## Spellings tried that did not help

Tried a scratch owner derived from the shared temporary output, local track copies, explicit release and two ownership guards.

## Spelling that fixed it

Unsolved. The compiler may need to see the graph track constructor to establish whether its buffer escapes.
