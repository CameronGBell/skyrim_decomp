// Source exposure: mixed (pinned image listing, project sweep unit and public Fallout 4 sibling via that unit).
// Code origin: pinned image and gamebryo/nimain/TriangleSweep_f295d0 at 6b6d607a (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: TestInterval, RecordContact and SortEdgeProjections via TriangleSweep_f295d0.h, momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf2aac0 EdgeSweep::TestEdge10
// CI hash: 0xf2aac0 ?TestEdge10@EdgeSweep@@QEAA_NXZ
#include "EdgeSweep_f2aac0.h"

// Test the swept intervals on the axis formed by subtracting the two edge projections.
bool EdgeSweep::TestEdge10()
{
    constexpr unsigned kAxis = 0x400;
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    axisOrigin[7] = axisOrigin[6] - axisOrigin[5];
    axisVelocity[7] = axisVelocity[6] - axisVelocity[5];
    SortEdgeProjections(0.0f, edgeExtent[1], edgeExtent[1], fixedValues, fixedIndices);
    const float origin = axisOrigin[7];
    const float opposite = origin - facePlane;
    SortEdgeProjections(origin, opposite, opposite, movingValues, movingIndices);
    return TestInterval(kAxis, axisVelocity[7], fixedValues, fixedIndices, movingValues, movingIndices);
}
