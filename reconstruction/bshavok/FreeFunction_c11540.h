// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShiftNodesByc11540, a_sweep, a_nodes, a_numNodes, a_step, a_places: GUESS(low)
// hkp3AxisSweep, hkpBpNode, minX, maxX, minY, maxY, minZ, maxZ: from bshavok/hkpBroadPhase_c0cfe0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkpBroadPhase_c0cfe0.h"

// guess: may be a member of the sweep, like ShiftNodes in bshavok/hkpBroadPhase_c0cfe0.h; the sweep is passed, but not used.
// Moves every place that is not before a given one up by the lowest bit of the step, on each axis; none when the given place is 0.
void ShiftNodesByc11540(hkp3AxisSweep* a_sweep, hkp3AxisSweep::hkpBpNode* a_nodes, std::int32_t a_numNodes, std::int32_t a_step, const std::int32_t* a_places);  // compared: 0xc11540
