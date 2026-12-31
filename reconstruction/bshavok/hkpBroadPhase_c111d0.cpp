// Source exposure: mixed (pinned image listing; community declarations, CrashLogger PDB names and sibling decompilation code through hkpBroadPhase_c111d0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc111d0 hkp3AxisSweep::ShiftNodes
// Adapted bodies: none
#include "hkpBroadPhase_c111d0.h"

// One when the first place is before the second, else zero.
inline std::uint32_t IsBefore(std::int32_t a_first, std::int32_t a_second)
{
    return static_cast<std::uint32_t>(a_first - a_second) >> 31;
}

// Moves the places of every box up for the end points of a box that was put into the lists: one step for
// each new end point that comes before the place.
void hkp3AxisSweep::ShiftNodes(hkpBpNode* a_nodes, std::int32_t a_numNodes, const hkpBpNode& a_inserted)
{
    // For each place, the last places that the two new end points of its axis leave alone.
    hkpBpNode low;
    hkpBpNode high;
    low.minX = a_inserted.minX - 1;
    low.maxX = a_inserted.minX - 1;
    low.minY = a_inserted.minY - 1;
    low.maxY = a_inserted.minY - 1;
    low.minZ = a_inserted.minZ - 1;
    low.maxZ = a_inserted.minZ - 1;
    high.minX = a_inserted.maxX - 2;
    high.maxX = a_inserted.maxX - 2;
    high.minY = a_inserted.maxY - 2;
    high.maxY = a_inserted.maxY - 2;
    high.minZ = a_inserted.maxZ - 2;
    high.maxZ = a_inserted.maxZ - 2;
    for (hkpBpNode* node = a_nodes; node < a_nodes + a_numNodes; node++) {
        node->minX += IsBefore(low.minX, node->minX) + IsBefore(high.minX, node->minX);
        node->minY += IsBefore(low.minY, node->minY) + IsBefore(high.minY, node->minY);
        node->maxX += IsBefore(low.maxX, node->maxX) + IsBefore(high.maxX, node->maxX);
        node->maxY += IsBefore(low.maxY, node->maxY) + IsBefore(high.maxY, node->maxY);
        node->minZ += IsBefore(low.minZ, node->minZ) + IsBefore(high.minZ, node->minZ);
        node->maxZ += IsBefore(low.maxZ, node->maxZ) + IsBefore(high.maxZ, node->maxZ);
    }
}
