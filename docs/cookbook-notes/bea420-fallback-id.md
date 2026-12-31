# 0xbea420 AnimationFileGroup_bea420::Write

<!-- tags: abi/virtual, construct/serialization -->

- Function: 0xbea420 AnimationFileGroup_bea420::Write
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 115/200 aligned matching bytes before the fix
- Attempts: 4

## What differed
For a missing resource, the stream needs the empty ID. The virtual call was prepared before the lookup of that ID.

## Spellings tried that did not help
Keeping the two branches and passing the result of the fallback lookup directly as the argument still left the order different.

## Spelling that fixed it
Finish the fallback lookup before calling the stream. Passing the ID through a stream overload worked. Binding the lookup result to a const reference and passing it directly to WriteID works too, without adding a new overload.
