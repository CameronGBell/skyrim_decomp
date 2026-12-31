// Source exposure: mixed (pinned image listing, project sweep unit and public Fallout 4 sibling via that unit).
// Code origin: pinned image and gamebryo/nimain/TriangleSweep_f295d0 at 6b6d607a (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TestInterval, RecordContact and SortEdgeProjections via TriangleSweep_f295d0.h, momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf2a8f0 EdgeSweep::TestEdge9
// CI hash: 0xf2a8f0 ?TestEdge9@EdgeSweep@@QEAA_NXZ
#include "EdgeSweep_f2a8f0.h"

// Test the swept intervals on the axis formed by subtracting the two edge projections.
bool EdgeSweep::TestEdge9()
{
    constexpr unsigned kAxis = 0x200;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    axisOrigin[6] = axisOrigin[3] - axisOrigin[0];
    axisVelocity[6] = axisVelocity[3] - axisVelocity[0];
    SortEdgeProjections(0.0f, edgeExtent[0], edgeExtent[0], fixedValues, fixedIndices);
    const float origin = axisOrigin[6];
    SortEdgeProjections(origin, origin - facePlane, origin, movingValues, movingIndices);
    return TestInterval(kAxis, axisVelocity[6], fixedValues, fixedIndices, movingValues, movingIndices);
}
