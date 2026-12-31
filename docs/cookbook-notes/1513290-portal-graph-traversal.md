# 0x1513290 ShadowSceneNode::AccumulateLight_se99753_ae106401

<!-- tags: method/sibling, wall/control-flow, construct/loop -->

- Function: 0x1513290 ShadowSceneNode::AccumulateLight_se99753_ae106401
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 3374/3374 (aligned_matching_bytes)
- Attempts: 2

## What differed

The draft made the GetAlwaysRenderAt loop the alternative to the open graph. It actually follows the open-graph test on both paths. The open graph attaches its array directly, while the later loop may append to the list.

## Spellings tried that did not help

With those paths separated and the helpers from 0x1512540, testing the main scene first in the fallback still left 3192 of 3374 bytes aligned.

## Spelling that fixed it

In the fallback after clearing the optional list, put the non-main child loop first and put the main scene handling in the else arm. Keep the two independent portal traversals above. This changed the layout without changing the order of effects along either path.
