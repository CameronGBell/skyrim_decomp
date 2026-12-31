# 0xc00e90 Functionc00e90

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0xc00e90 Functionc00e90
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 505/505 aligned matching bytes
- Attempts: 5

## What differed
The lookup builds an index array and a reverse map. The initialization of the output array affected the order of writes to the result.

## Spellings tried that did not help
Binding the output array by reference before reserving storage for the names and using a signed loop counter reached 494/505.

## Spelling that fixed it
Keep that reference and counter, then use the shared EmptyArray<int> member so its constructor initializes the output array.
