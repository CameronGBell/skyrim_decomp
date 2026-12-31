// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (merged units of this project; the pinned image listing).
// Code origin: a declaration written from the pinned image listing; the class is that of the merged gamebryo/nimain/TriangleSweep_f295d0.h.
// OverlapsOnSecondNormalCrossEdge1, sweep: GUESS(low)
// TriangleSweep: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there
#pragma once

#include "gamebryo/nimain/TriangleSweep_f295d0.h"

// Whether the second triangle can reach the first along the axis that lies in the plane of the second triangle, square to
// its second edge. Unlike TestSecondTriangleNormalCrossEdge1 it records no contact; it stores the axis and the places and
// speed along it in the sweep.
bool OverlapsOnSecondNormalCrossEdge1(TriangleSweep* sweep);  // compared: 0xf28a10
