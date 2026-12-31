// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc11540 ShiftNodesByc11540
// Adapted bodies: none
// GetLowStepBitAfter, a_place, a_limit, limit, node: GUESS(low)
#include "FreeFunction_c11540.h"

// The lowest bit of the step when the place is after the limit, else zero.
// NOTE: original masks the step with 1, not with all bits, so a place moves up by one for an odd step and stays for an even one
static inline std::int32_t GetLowStepBitAfter(std::int32_t a_limit, std::int32_t a_place, std::int32_t a_step)
{
    return (static_cast<std::uint32_t>(a_limit - a_place) >> 31) & a_step;
}

// Moves every place that is not before a given one up by the lowest bit of the step, on each axis.
// NOTE: original keeps the place before the given one in 16 bits without a sign, so for a given place of 0 nothing moves on that axis
void ShiftNodesByc11540(hkp3AxisSweep*, hkp3AxisSweep::hkpBpNode* a_nodes, std::int32_t a_numNodes, std::int32_t a_step, const std::int32_t* a_places)
{
    hkp3AxisSweep::hkpBpNode limit;
    limit.minX = a_places[0] - 1;
    limit.maxX = a_places[0] - 1;
    limit.minY = a_places[1] - 1;
    limit.maxY = a_places[1] - 1;
    limit.minZ = a_places[2] - 1;
    limit.maxZ = a_places[2] - 1;
    for (hkp3AxisSweep::hkpBpNode* node = a_nodes; node < a_nodes + a_numNodes; node++) {
        node->minX += GetLowStepBitAfter(limit.minX, node->minX, a_step);
        node->minY += GetLowStepBitAfter(limit.minY, node->minY, a_step);
        node->maxX += GetLowStepBitAfter(limit.maxX, node->maxX, a_step);
        node->maxY += GetLowStepBitAfter(limit.maxY, node->maxY, a_step);
        node->minZ += GetLowStepBitAfter(limit.minZ, node->minZ, a_step);
        node->maxZ += GetLowStepBitAfter(limit.maxZ, node->maxZ, a_step);
    }
}
