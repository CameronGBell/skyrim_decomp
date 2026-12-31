# 0xc565a0 hkpMeshShape::GetMeshBounds

<!-- tags: wall/register-schedule, construct/vector -->

- Function: 0xc565a0 hkpMeshShape::GetMeshBounds
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 415/415 aligned matching bytes
- Attempts: 9

## What differed
The triangle walk and vertex strides agreed, but the final expansion of the box still loaded the two ends in a different order. A version that passed the whole box reached 407/415.

## Spellings tried that did not help
Changing the vertex address expressions alone left the final difference in the expansion step.

## Spelling that fixed it
Pass the minimum and maximum vectors by reference to the inline expansion helper. Pass the sum of radius and tolerance by value and broadcast it once inside the helper. Subtract from the minimum and add to the maximum.
