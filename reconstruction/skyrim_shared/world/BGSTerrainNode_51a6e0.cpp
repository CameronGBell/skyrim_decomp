// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:77
// SPDX-License-Identifier: CC0-1.0
// 0x51a6e0 BGSTerrainNode::GetRangeSq
// Adapted bodies: BGSTerrainNode::GetRangeSq, BGSTerrainNode::GetOrigin2D, BGSTerrainNode::GetCenter2D, DistanceOutsideRange and SquaredDistanceToSquare (both from GetRangeSq)
#include "BGSTerrainNode_51a6e0.h"

// The squared horizontal distance from the viewer to the square of land that the node covers; zero when the viewer is over it.
// The merged skyrim_shared/world/BGSTerrainNode.cpp compares it with the distances of the object detail levels.
float BGSTerrainNode::GetRangeSq(const NiPoint3& a_viewPosition)
{
    const NiPoint2 center = GetCenter2D();
    const int sideInCells = GetLevel();
    const float side = sideInCells * kUnitsPerCell;
    return SquaredDistanceToSquare(a_viewPosition.x, a_viewPosition.y, center, side);
}
