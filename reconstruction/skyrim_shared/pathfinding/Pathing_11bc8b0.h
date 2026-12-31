// Source exposure: mixed (the pinned image listing; the cited sibling body, which was read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: the types follow the cited sibling file and the sizes the pinned image listing uses; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f5_mnipoint3.cpp:178
// Adapted bodies: none in this file; the included headers name their own
// Sphere, center, radius, FSIEResult, found, edge, angle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Pathing: STANDIN EXE_RTTI; declared in the included header
// BSFastNavmeshTriLocation: EXE_RTTI
// BSFastNavmeshTriLocation::triangle, BSFastNavmeshTriLocation::location: GUESS(low); in the spelling of the included headers
// Function11e5b60, Function11e5860, Function11e0100: GUESS(low) STANDIN; the sibling has them as members of BSNavmesh, whose shared view does not declare them
// g_angleTolerance1aca3c8, a_navMesh, a_result, a_triangle, a_edge, a_otherEdge, a_start, a_direction, a_sphere: GUESS(low)
#pragma once

#include "AngleSinCosArc_123f8c0.h"
#include "Pathing.h"
#include "Pathing_11b9d40.h"

// A ball; the searches along a navmesh use only its circle seen from above.
struct Sphere
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};
static_assert(sizeof(Sphere) == 0x10, "Sphere size");

// A point on a triangle.
struct BSFastNavmeshTriLocation
{
    BSFastNavmeshTriHandle triangle;  // 00
    NiPoint3               location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// How far the cosines and the sines of two angles may differ while the angles count as the same.
extern const float g_angleTolerance1aca3c8;  // data at 0x1aca3c8

// Where a circle crosses the border of a triangle.
struct FSIEResult
{
    std::int32_t found;  // 00
    std::int32_t edge;   // 04
    AngleSinCos  angle;  // 08
};
static_assert(sizeof(FSIEResult) == 0x10, "FSIEResult size");

// Finds the first edge of a triangle that the circle crosses, going from an angle in a direction.
void Function11e5b60(const BSNavmesh& a_navMesh, FSIEResult& a_result, std::uint16_t a_triangle, const AngleSinCos& a_start, ANGLE_DIRECTION a_direction, Sphere& a_sphere);  // callee at 0x11e5b60

// Finds the edge through which the circle leaves a triangle that it entered through another edge.
void Function11e5860(const BSNavmesh& a_navMesh, FSIEResult& a_result, std::uint16_t a_triangle, std::int32_t a_edge, const AngleSinCos& a_start, ANGLE_DIRECTION a_direction, Sphere& a_sphere);  // callee at 0x11e5860

// Finds the same edge in the neighbouring triangle and tells whether there is one.
bool Function11e0100(const BSFastNavmeshEdgeHandle& a_edge, BSFastNavmeshEdgeHandle& a_otherEdge);  // callee at 0x11e0100
