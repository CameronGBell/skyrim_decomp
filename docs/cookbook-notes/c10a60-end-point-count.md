# 0xc10a60 RemoveEndPointPair

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xc10a60 RemoveEndPointPair
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 126/126 aligned matching bytes
- Attempts: 5

## What differed

After closing the gap between two removed elements, the second loop shifts the remaining elements by two. The order of operations in the end pointer calculation differed.

## Spellings tried that did not help

Updating the array size before computing the end pointer and saving the reduced count in a local both missed. Computing `data + size - 2` first still performed the subtraction on a pointer.

## Spelling that fixed it

Compute `data + (size - 2)` while the array still has its original size. The subtraction now acts on the integer count. Decrease the stored size immediately before entering the second loop.
