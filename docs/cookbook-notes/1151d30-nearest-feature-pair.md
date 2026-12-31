# 0x1151d30 hkgpMesh__NearestFeaturePolicy_1151d30::Slot01

<!-- tags: wall/register-schedule, construct/vector -->

- Function: 0x1151d30 hkgpMesh__NearestFeaturePolicy_1151d30::Slot01
- Label: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN, Slot01 GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 119/119 (aligned_matching_bytes)
- Attempts: 2

## What differed

The nearest-face query updates a point and a normal whenever it finds a closer face.
When the candidate point and normal were separate variables, the mismatch was
confined to the update of the best result.

## Spellings tried that did not help

I passed two independent local vectors to the distance helper and assigned each
one to its corresponding member when the distance improved.

## Spelling that fixed it

Group the point and normal in the same small struct in both the candidate and
the saved result. Keep passing the two members separately to the helper, then
save them together when the face wins.

```cpp
if (distanceSquared < bestDistanceSquared) {
    bestDistanceSquared = distanceSquared;
    result = candidate;
    nearestFace = face;
}
```
