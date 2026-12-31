// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShiftNodesBackc11390, a_sweep, a_nodes, a_numNodes, a_removed: GUESS(low)
// hkp3AxisSweep, hkpBpNode, minX, maxX, minY, maxY, minZ, maxZ: from bshavok/hkpBroadPhase_c0cfe0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkpBroadPhase_c0cfe0.h"

// guess: may be a member of the sweep, like ShiftNodes in bshavok/hkpBroadPhase_c0cfe0.h; the sweep is passed, but not used.
// Moves the places of every box down after a box was taken out of the lists.
void ShiftNodesBackc11390(hkp3AxisSweep* a_sweep, hkp3AxisSweep::hkpBpNode* a_nodes, std::int32_t a_numNodes, const hkp3AxisSweep::hkpBpNode& a_removed);  // compared: 0xc11390
