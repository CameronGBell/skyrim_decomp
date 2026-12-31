# 0xbf6670 hkaDefaultAnimationControl_bf6670::GetMotion

<!-- tags: wall/control-flow, construct/vector -->

- Function: 0xbf6670 hkaDefaultAnimationControl_bf6670::GetMotion
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 125/125 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first draft handled the optional mapper first. Putting the direct copy first narrowed the difference to how the transform was copied.

## Spellings tried that did not help

Assigning the whole transform in the unmapped case still missed. Copying translation, scale and rotation individually in that order made the difference larger.

## Spelling that fixed it

Check `if (!mapper)` and copy the three members individually in declaration order, translation, rotation and scale. Call the mapper in the `else` branch.
