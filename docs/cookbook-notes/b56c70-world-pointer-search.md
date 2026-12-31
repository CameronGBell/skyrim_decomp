# 0xb56c70 hkpWorld::AddPhysicsSystem

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xb56c70 hkpWorld::AddPhysicsSystem
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 444/453 aligned matching bytes
- Attempts: 6

## What differed
The pointer search came close with the shared world array type. Reloading the first count and aligning the loop still differed.

## Spellings tried that did not help
Trying the search on the shared pointer array with the exception-free compiler recipe improved the score but did not resolve the reload.

## Spelling that fixed it
none
