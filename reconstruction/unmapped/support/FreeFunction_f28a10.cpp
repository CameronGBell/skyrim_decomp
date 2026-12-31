// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (merged units of this project; the pinned image listing).
// Code origin: follows the merged unit unmapped/support/FreeFunction_f27c90, with the axis and the fields read from the pinned image listing.
// Adapted bodies: FindMinMax3_f28a10 and OverlapsOnSecondNormalCrossEdge1, from FindMinMax3_f27c90 and Functionf27c90 (unmapped/support/FreeFunction_f27c90.cpp, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf28a10 OverlapsOnSecondNormalCrossEdge1
// CI hash: 0xf28a10 ?OverlapsOnSecondNormalCrossEdge1@@YA_NPEAUTriangleSweep@@@Z
// FindMinMax3_f28a10, a, b, c, lowest, highest: GUESS(low)

#include "FreeFunction_f28a10.h"

// Finds the lowest and the highest of three places along an axis.
static inline void FindMinMax3_f28a10(float a, float b, float c, float& lowest, float& highest)
{
    if (c >= b) {
        if (b >= a) {
            lowest = a;
            highest = c;
        } else if (c >= a) {
            lowest = b;
            highest = c;
        } else {
            lowest = b;
            highest = a;
        }
    } else if (c >= a) {
        lowest = a;
        highest = b;
    } else if (b >= a) {
        lowest = c;
        highest = b;
    } else {
        lowest = c;
        highest = a;
    }
}

// Tests the axis that lies in the plane of the second triangle, square to its second edge.
bool OverlapsOnSecondNormalCrossEdge1(TriangleSweep* sweep)
{
    sweep->otherSecondSideAxes[0] = sweep->secondNormal.Cross(sweep->otherSecondEdge);
    sweep->otherSecondEdgeDeltas[0] = sweep->otherSecondSideAxes[0].Dot(sweep->firstEdge);
    sweep->otherSecondEdgeDeltas[1] = sweep->otherSecondSideAxes[0].Dot(sweep->otherFirstEdge);
    sweep->otherSecondOrigins[0] = sweep->otherSecondSideAxes[0].Dot(sweep->displacement);
    sweep->otherSecondSpeeds[0] = sweep->otherSecondSideAxes[0].Dot(sweep->relativeVelocity);

    float lowest;
    float highest;
    FindMinMax3_f28a10(0.0f, sweep->otherSecondEdgeDeltas[0], sweep->otherSecondEdgeDeltas[1], lowest, highest);

    // The second triangle reaches from its first corner back by the squared length of its normal.
    if (sweep->otherSecondOrigins[0] - sweep->secondNormalSquared > highest) {
        if (sweep->otherSecondSpeeds[0] * sweep->duration + (sweep->otherSecondOrigins[0] - sweep->secondNormalSquared) > highest) {
            return false;
        }
        return true;
    }
    if (sweep->otherSecondOrigins[0] >= lowest || sweep->otherSecondSpeeds[0] * sweep->duration + sweep->otherSecondOrigins[0] >= lowest) {
        return true;
    }
    return false;
}
