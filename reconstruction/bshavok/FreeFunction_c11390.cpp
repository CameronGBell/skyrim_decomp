// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc11390 ShiftNodesBackc11390
// Adapted bodies: none
// IsBefore, a_first, a_second, low, high, node: GUESS(low); as in the merged bshavok/hkpBroadPhase_c111d0.cpp
#include "FreeFunction_c11390.h"

// One when the first place is before the second, else zero.
static inline std::uint32_t IsBefore(std::int32_t a_first, std::int32_t a_second)
{
    return static_cast<std::uint32_t>(a_first - a_second) >> 31;
}

// Moves the places of every box down after a box was taken out of the lists: one step for each end point of that box which was
// before the place.
void ShiftNodesBackc11390(hkp3AxisSweep*, hkp3AxisSweep::hkpBpNode* a_nodes, std::int32_t a_numNodes, const hkp3AxisSweep::hkpBpNode& a_removed)
{
    hkp3AxisSweep::hkpBpNode low;
    hkp3AxisSweep::hkpBpNode high;
    low.minX = a_removed.minX;
    low.maxX = a_removed.minX;
    low.minY = a_removed.minY;
    low.maxY = a_removed.minY;
    low.minZ = a_removed.minZ;
    low.maxZ = a_removed.minZ;
    high.minX = a_removed.maxX;
    high.maxX = a_removed.maxX;
    high.minY = a_removed.maxY;
    high.maxY = a_removed.maxY;
    high.minZ = a_removed.maxZ;
    high.maxZ = a_removed.maxZ;
    for (hkp3AxisSweep::hkpBpNode* node = a_nodes; node != a_nodes + a_numNodes; node++) {
        node->minX -= IsBefore(low.minX, node->minX) + IsBefore(high.minX, node->minX);
        node->maxX -= IsBefore(low.maxX, node->maxX) + IsBefore(high.maxX, node->maxX);
        node->minY -= IsBefore(low.minY, node->minY) + IsBefore(high.minY, node->minY);
        node->maxY -= IsBefore(low.maxY, node->maxY) + IsBefore(high.maxY, node->maxY);
        node->minZ -= IsBefore(low.minZ, node->minZ) + IsBefore(high.minZ, node->minZ);
        node->maxZ -= IsBefore(low.maxZ, node->maxZ) + IsBefore(high.maxZ, node->maxZ);
    }
}
