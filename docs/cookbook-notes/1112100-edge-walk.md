# 0x1112100 CollectEdges

<!-- tags: wall/register-schedule -->

- Function: 0x1112100 CollectEdges
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 293/346 aligned matching bytes before the first pass
- Attempts: 4

## What differed
The loop alternates the direction in which it turns on a triangular face. Looking up the next edge and unpacking the neighboring face and side gave a different evaluation order.

## Spellings tried that did not help
Combining the shifts with the lookup in one expression left a difference. Selecting the edge with a conditional expression also missed.

## Spelling that fixed it
Give the edge two operations. Rotate maps a side to another side of the same face. Across unpacks the neighboring side and face from the selected link. Call Rotate followed by Across in each direction branch, using that direction's packed side table.
