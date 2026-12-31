// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf2b350 TestSecondTriangleNormalCrossEdge2
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:520
// Adapted bodies: TestSecondTriangleNormalCrossEdge2, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// movingValues, movingIndices, fixedValues, fixedIndices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// corner0, corner1, corner2: GUESS(low); names of the merged gamebryo/nimain/TriangleSweep_f295d0.cpp
#include "FreeFunction_f2b350.h"

// Tests the axis that lies in the plane of the second triangle, square to the edge between its second and its third corner.
bool TestSecondTriangleNormalCrossEdge2(TriangleSweep* sweep)
{
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    // This axis is the difference of the two axes before it, and so is every place along it.
    sweep->lastSecondEdgeDeltas[0] = sweep->otherSecondEdgeDeltas[0] - sweep->thirdEdgeDelta;
    sweep->lastSecondEdgeDeltas[1] = sweep->otherSecondEdgeDeltas[1] - sweep->fourthEdgeDelta;
    sweep->otherSecondOrigins[1] = sweep->otherSecondOrigins[0] - sweep->secondOrigin;
    sweep->otherSecondSpeeds[1] = sweep->otherSecondSpeeds[0] - sweep->secondSpeed;

    // The second and the third corner lie at one place, the first one the squared length of the normal further on.
    movingValues[1] = movingValues[0] = sweep->otherSecondOrigins[1] - sweep->secondNormalSquared;
    movingValues[2] = sweep->otherSecondOrigins[1];
    movingIndices[0] = 1;
    movingIndices[1] = 2;
    movingIndices[2] = 0;

    // Places along the axis count from the first corner of the first triangle.
    const float corner0 = 0.0f;
    const float corner1 = sweep->lastSecondEdgeDeltas[0];
    const float corner2 = sweep->lastSecondEdgeDeltas[1];
    SortProjections(corner0, corner1, corner2, fixedValues, fixedIndices);
    return sweep->TestInterval(kSecondNormalCrossThirdEdge, sweep->otherSecondSpeeds[1], fixedValues, fixedIndices, movingValues, movingIndices);
}
