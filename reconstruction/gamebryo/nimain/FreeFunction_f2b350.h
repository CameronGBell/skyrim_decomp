// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed and checked against the pinned image listing; the helpers are those of the merged TriangleSweep_f295d0.h.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:520
// TestSecondTriangleNormalCrossEdge2, sweep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TriangleSweep, ContactAxis: from gamebryo/nimain/TriangleSweep_f295d0.h, labelled there
#pragma once

#include "gamebryo/nimain/TriangleSweep_f295d0.h"

// Whether the second triangle can reach the first along the axis that lies in the plane of the second triangle, square to
// its edge between the second and the third corner. The merged gamebryo/nimain/NiTriIntersect.h declares the function too, as
// the member FindMxF2 of a class with the same layout. Here it is a free function with the name that the sibling has,
// like the other tests on TriangleSweep.
bool TestSecondTriangleNormalCrossEdge2(TriangleSweep* sweep);  // compared: 0xf2b350
