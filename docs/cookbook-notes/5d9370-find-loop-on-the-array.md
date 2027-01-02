# 0x5d9370 NonActorMagicCaster::RemoveTarget

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x5d9370 NonActorMagicCaster::RemoveTarget
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 191/191 bytes
- Attempts: 2

## What differed
The function looks a handle up in the owner's array and removes it when the index is below the count. With the
find loop as a member of the owner, the saved registers of the owner and the index did not agree.

## Spellings tried that did not help
- The find loop as an inline member of the owner that reads its own array.
- Reading the count of the array before the search instead of after it.

## Spelling that fixed it
Make the find loop a free inline function that takes the array by reference, which is a guess at
how the original searches its arrays, and read the count after it returns. The loop runs while nothing is found, so the index is also the result.
