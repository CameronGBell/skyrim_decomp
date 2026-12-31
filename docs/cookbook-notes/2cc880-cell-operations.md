# 0x2cc880 TESObjectCELL::CreatePhysicsWorld

<!-- tags: abi/exception -->

- Function: 0x2cc880 TESObjectCELL::CreatePhysicsWorld
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 914/914 (aligned_matching_bytes)
- Attempts: 12

## What differed

The body aligned after using a point constructor and the world settings destructor. Exception cleanup still differed for listeners.

## Spellings tried that did not help

Compared direct cleanup, shared counted holders and sized or unsized allocation cleanup on world and listener objects.

## Spelling that fixed it

Match the world settings base destructor and its three holders. Keep class delete on aligned worlds and use global sized delete for listeners.
