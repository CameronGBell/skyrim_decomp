# 0xbd4870 BShkbAnimationGraph::Attach

<!-- tags: abi/exception -->

- Function: 0xbd4870 BShkbAnimationGraph::Attach
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 1078/1078 (aligned_matching_bytes)
- Attempts: 9

## What differed

The body matched after separating array cleanup. Exception cleanup still referred to global sized delete.

## Spellings tried that did not help

Tried explicit allocation branches and global deallocation after separating stack and heap release.

## Spelling that fixed it

Cache the searched body and count, release the stack block in a helper before the base releases grown storage, and declare a sized operator delete on each action.
