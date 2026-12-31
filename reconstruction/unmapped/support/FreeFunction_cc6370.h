// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ShapePair_cc6370, FindSupport_cc6280, a_shapes, a_direction, a_vertex, FindFartherSupport_cc6370, a_origin, a_distance, g_signBits1864da0, IsNotNegative, a_value, opposite, along, distanceAlong, distanceAgainst, lead, distance: GUESS(low); offsets and sizes are from the listing
#pragma once

#include "../../bshavok/Simplexcc6520.h"
#include "../../bshavok/VectorMath_aa7300.h"

// guess: a pair of shapes whose difference is searched for its outermost points.
struct ShapePair_cc6370;

// Finds the outermost point of the difference in a direction.
void FindSupport_cc6280(const ShapePair_cc6370& a_shapes, const hkVector4& a_direction, Vertexcc6520& a_vertex);  // callee at 0xcc6280

// Finds the outermost points along a direction and against it, and keeps the one that is farther from a_origin.
void FindFartherSupport_cc6370(const ShapePair_cc6370& a_shapes, const hkVector4& a_direction, const hkVector4& a_origin, Vertexcc6520& a_vertex, float& a_distance);

extern const hkVector4 g_signBits1864da0;  // 0x1864da0, only the sign bit in every lane
