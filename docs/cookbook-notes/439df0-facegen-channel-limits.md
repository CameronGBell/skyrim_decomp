# 0x439df0 BSFaceGenNiNode::Function439df0

<!-- tags: construct/loop, wall/inlining, wall/control-flow -->

- Function: 0x439df0 BSFaceGenNiNode::Function439df0
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 161/161 aligned matching bytes
- Attempts: 2

## What differed

Earlier reports for 0x439df0 and 0x43a060 identified a loop entry check
and a difference in the order of reads. Each channel has two limits.
The group has a fixed range and the current keyframe has its own count.

## Spellings tried that did not help

The earlier reports list several loop forms and a hoisted bound.
They do not give enough detail to isolate a single change. Both
functions passed on the first comparison in this batch. The shared
operation below passed on the second attempt after self-review.

## Spelling that fixed it

Use a signed loop over the group. Both loops call the same indexed
operation on the node. It takes the target, channel group and index.
The group ranges also appear in FaceTargets_43a220::HasTarget.
The earlier separate local helpers were only ever called in range.
The helper checks the group limit before getting the current keyframe.
It compares the index as unsigned against the count of stored weights,
then forwards a weight only if it is positive and at most one.
The fixed group limits are 17 and 16 respectively. Keep the keyframe
lookup inside the helper since the call can change the animation data.
