# 0x51a6e0 BGSTerrainNode::GetRangeSq

<!-- tags: construct/float, wall/inlining, sibling/fo4 -->

- Function: 0x51a6e0 BGSTerrainNode::GetRangeSq
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: float-codegen
- Best score: 242/242
- Attempts: about 7 in the earlier give-up record; the later session started from the sibling's structure

## What differed

The earlier draft did not turn the cell numbers of the node into floats the way the function does. The function first
builds the middle of the node from its corner with two small inlined members and then measures the distance to the
square around it.

## Spellings tried that did not help

- The side of the node computed without a local for its length in cells.
- The corner and the middle built in one expression instead of member by member.
- Early returns in the helper that measures how far a coordinate lies outside a range.
- The viewer's position passed as a whole point instead of x and y.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:77). The cell
length appears twice there as well: as a variable for the corner, and as a whole number for the side.

```cpp
const NiPoint2 center = GetCenter2D();
const int sideInCells = GetLevel();
const float side = sideInCells * kUnitsPerCell;
return SquaredDistanceToSquare(a_viewPosition.x, a_viewPosition.y, center, side);
```
