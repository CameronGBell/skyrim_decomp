// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: the compared body is an original reconstruction from the pinned image listing; the members and the NiPoint3 constructor follow CommonLibSSE-NG; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11dd1c0 BSNavmeshGrid::BSNavmeshGrid
// CI hash: 0x11dd1c0 ??0BSNavmeshGrid@@QEAA@XZ
// Adapted bodies: The NiPoint3 helpers come from gamebryo/nimain/NiPoint3_2dfa60.h, which adapts them from CommonLibSSE-NG.
#include "BSNavmeshGrid_11dd1c0.h"

#include <cfloat>

// Starts an empty grid. The largest number as the lower x bound marks bounds that are not set (a guess); the two section
// lengths stay uninitialized.
BSNavmeshGrid::BSNavmeshGrid() :
    gridSize(0),
    gridData(nullptr)
{
    gridBoundsMin.x = FLT_MAX;
}
