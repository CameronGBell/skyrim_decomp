# 0xcc4c40 QueryConvexPair

<!-- tags: wall/register-schedule, construct/vector -->

- Function: 0xcc4c40 QueryConvexPair
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 408/408 aligned matching bytes
- Attempts: 4

## What differed
The solver request holds both a packed tolerance and its scalar square. Initializing the request in declaration order put the second shape pointer and the iteration count in the wrong positions relative to the other assignments.

## Spellings tried that did not help
Computing the square before broadcasting the tolerance also changed how the transform was copied. Moving just the counter below the two point buffers reached 395/408.

## Spelling that fixed it
After copying the transform, assign both shape pointers, then the packed tolerance followed by its scalar square. Set both point buffers before clearing the iteration count, and finish with the differences buffer and its count.
