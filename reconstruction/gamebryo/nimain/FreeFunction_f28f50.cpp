// Source exposure: mixed (names and the test of the same axis from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the state of the test is TriangleSweep of the merged TriangleSweep_f295d0.h, and the test itself follows the merged unmapped/support/FreeFunction_f27a80.cpp and the same test in the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf28f50 TestSweptFirstNormalCrossOtherEdge
// Adapted bodies: FindProjectionRange and TestSweptFirstNormalCrossOtherEdge, after FindMinMax3_f27a80 and Functionf27a80 of the merged unmapped/support/FreeFunction_f27a80.cpp (project, CC0-1.0); the axis in a local of its own, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:41
// FindProjectionRange, a_place0, a_place1, a_place2, a_lowest, a_highest, lowest, highest, firstLowest, axis: GUESS(low)
#include "FreeFunction_f28f50.h"

// Finds the lowest and the highest of the places of three corners along an axis.
static inline void FindProjectionRange(float a_place0, float a_place1, float a_place2, float& a_lowest, float& a_highest)
{
    if (a_place2 >= a_place1) {
        if (a_place1 >= a_place0) {
            a_lowest = a_place0;
            a_highest = a_place2;
        } else if (a_place2 >= a_place0) {
            a_lowest = a_place1;
            a_highest = a_place2;
        } else {
            a_lowest = a_place1;
            a_highest = a_place0;
        }
    } else if (a_place2 >= a_place0) {
        a_lowest = a_place0;
        a_highest = a_place1;
    } else if (a_place1 >= a_place0) {
        a_lowest = a_place2;
        a_highest = a_place1;
    } else {
        a_lowest = a_place2;
        a_highest = a_place0;
    }
}

// Tests the axis that lies in the plane of the first triangle, square to the edge from its first to its third corner.
bool TestSweptFirstNormalCrossOtherEdge(TriangleSweep* a_sweep)
{
    const NiPoint3 axis = a_sweep->firstNormal.Cross(a_sweep->otherFirstEdge);
    a_sweep->otherFirstSideAxes[0] = axis;
    a_sweep->otherFirstEdgeDeltas[1] = axis.Dot(a_sweep->secondEdge);
    a_sweep->otherFirstEdgeDeltas[2] = a_sweep->otherFirstSideAxes[0].Dot(a_sweep->otherSecondEdge);
    a_sweep->otherFirstOrigins[0] = a_sweep->otherFirstSideAxes[0].Dot(a_sweep->displacement);
    a_sweep->otherFirstSpeeds[0] = a_sweep->otherFirstSideAxes[0].Dot(a_sweep->relativeVelocity);

    // The three corners of the second triangle.
    float lowest;
    float highest;
    FindProjectionRange(
        a_sweep->otherFirstOrigins[0],
        a_sweep->otherFirstOrigins[0] + a_sweep->otherFirstEdgeDeltas[1],
        a_sweep->otherFirstOrigins[0] + a_sweep->otherFirstEdgeDeltas[2],
        lowest,
        highest);

    // Places count from the first corner of the first triangle: its third corner lies at the same place, and its second one
    // the squared length of the normal lower.
    const float firstLowest = -a_sweep->firstNormalSquared;
    if (lowest > 0.0f) {
        if (a_sweep->otherFirstSpeeds[0] * a_sweep->duration + lowest > 0.0f) {
            return false;
        }
        return true;
    }
    if (highest >= firstLowest || a_sweep->otherFirstSpeeds[0] * a_sweep->duration + highest >= firstLowest) {
        return true;
    }
    return false;
}
