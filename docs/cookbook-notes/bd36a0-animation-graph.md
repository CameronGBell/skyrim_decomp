# 0xbd36a0 BShkbAnimationGraph::Functionbd36a0

<!-- tags: abi/exception -->

- Function: 0xbd36a0 BShkbAnimationGraph::Functionbd36a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 648/857 (aligned_matching_bytes)
- Attempts: 6

## What differed

The edit accessor aligns the length, but the cached ragdoll and shared zero trade registers. Exception references also differ.

## Spellings tried that did not help

Tried the shared local motion buffer, unaligned component copies, an edit accessor, indexed lookup and a body array reference.

## Spelling that fixed it

Unsolved. The saved body reference and the local buffer cleanup carry different lifetimes through the world change.
