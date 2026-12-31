// Source exposure: mixed (names and the test of the same axis from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: written from the pinned image listing; the state of the test is TriangleSweep of the merged TriangleSweep_f295d0.h, and the test itself follows the merged unmapped/support/FreeFunction_f27a80.cpp and the same test in the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: CC0-1.0
// TestSweptFirstNormalCrossOtherEdge, a_sweep: GUESS(low); named after the finding test of the same axis, TestFirstTriangleNormalCrossEdge1
// TriangleSweep: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there
#pragma once

#include "gamebryo/nimain/TriangleSweep_f295d0.h"

// Whether the two moving triangles can meet along the axis that lies in the plane of the first triangle, square to its edge
// from the first to the third corner. TestFirstTriangleNormalCrossEdge1 in TriangleSweep_f2b940.h asks the same and keeps the
// time and the corners too.
bool TestSweptFirstNormalCrossOtherEdge(TriangleSweep* a_sweep);  // compared: 0xf28f50
