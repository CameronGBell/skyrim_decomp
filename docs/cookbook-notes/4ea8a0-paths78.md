# 0x4ea8a0 NavMeshSearchFitSphere::NavMeshSearchFitSphere

<!-- tags: wall/register-schedule -->

- Function: 0x4ea8a0 NavMeshSearchFitSphere::NavMeshSearchFitSphere
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 306/306 (aligned_matching_bytes)
- Attempts: 6

## What differed

The instructions agreed, but two base members needed their own cleanup states before the first array was initialized.

## Spellings tried that did not help

Used the AStarSearch members from GetNodeConnections and the existing node heap, hash map and small array.

## Spelling that fixed it

The node heap and map both need cleanup before the connection array is built. Use the existing three-slot small array constructor.
