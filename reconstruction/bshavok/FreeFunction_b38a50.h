// Source exposure: mixed (the pinned image listing, RTTI, community declarations, CrashLogger PDB and sibling references through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TestTriangle_b38a50, ProjectTriangle_b38a50, a_triangle, a_origin, a_axis, a_first, a_second, a_direction: GUESS(low) STANDIN
// a_low, a_high, i, distance, low, high, kTolerance, kLimit, weight: GUESS(low)
#pragma once

#include "hkpTriangleShape_b43d10.h"
#include "hkpConvexListShape_b452e0.h"
#include <cmath>

// Project the triangle relative to the supplied origin and find both extremes.
inline void ProjectTriangle_b38a50(const hkpTriangleShape& a_triangle, const hkVector4& a_origin, const hkVector4& a_axis,
    float& a_low, float& a_high)
{
    a_high = -3.40282e38f;
    a_low = 3.40282e38f;
    for (int i = 0; i < 3; ++i) {
        // Subtract the origin from all coordinates before projecting.
        const float distance = Dot3(_mm_sub_ps(a_triangle.vertices[i].quad, a_origin.quad), a_axis.quad);
        a_high = distance > a_high ? distance : a_high;
        a_low = distance < a_low ? distance : a_low;
    }
}

int TestTriangle_b38a50(const hkVector4& a_origin, const hkVector4& a_first, const hkVector4& a_second,
    const hkpTriangleShape& a_triangle, const hkVector4& a_direction);
