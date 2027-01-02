// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:77
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainNode::GetRangeSq, BGSTerrainNode::GetOrigin2D, BGSTerrainNode::GetCenter2D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in skyrim_shared/world/BGSTerrainNode_518ad0.h
// g_cellLength, kUnitsPerCell, DistanceOutsideRange, SquaredDistanceToSquare, a_value, a_min, a_size, a_x, a_y, a_center, a_side: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "BGSTerrainNode_518ad0.h"

// The side of an exterior cell, in world units. The game keeps it in a global and also uses it as a fixed whole number.
extern const float g_cellLength;
constexpr int kUnitsPerCell = 4096;

// The corner of the node with the lowest coordinates, in world units.
inline NiPoint2 BGSTerrainNode::GetOrigin2D() const
{
    NiPoint2 origin;
    origin.x = baseCellX * g_cellLength;
    origin.y = baseCellY * g_cellLength;
    return origin;
}

// The middle of the square that the node covers, in world units.
inline NiPoint2 BGSTerrainNode::GetCenter2D() const
{
    const float halfSize = GetLevel() * g_cellLength * 0.5f;
    const NiPoint2 origin = GetOrigin2D();
    NiPoint2 center;
    center.x = origin.x + halfSize;
    center.y = origin.y + halfSize;
    return center;
}

// How far a coordinate lies outside the range of length a_size that starts at a_min; zero inside it.
inline float DistanceOutsideRange(float a_value, float a_min, float a_size)
{
    float distance = 0.0f;
    if (a_value > a_min) {
        const float max = a_min + a_size;
        if (a_value > max) {
            distance = a_value - max;
        }
    } else {
        distance = a_min - a_value;
    }
    return distance;
}

// The squared distance in the plane from a point to a square, given by its center and its side; zero inside it.
inline float SquaredDistanceToSquare(float a_x, float a_y, const NiPoint2& a_center, float a_side)
{
    const float minX = a_center.x - a_side * 0.5f;
    const float minY = a_center.y - a_side * 0.5f;
    const float distanceX = DistanceOutsideRange(a_x, minX, a_side);
    const float distanceY = DistanceOutsideRange(a_y, minY, a_side);
    return distanceX * distanceX + distanceY * distanceY;
}
