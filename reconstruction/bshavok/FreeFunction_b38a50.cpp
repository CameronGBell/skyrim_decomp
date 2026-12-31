// Source exposure: mixed (the pinned image listing, RTTI, community declarations, CrashLogger PDB and sibling references through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb38a50 TestTriangle_b38a50
// Adapted bodies: none.
#include "FreeFunction_b38a50.h"

// Test the projected triangle against two axes and the direction along the opposite axis.
int TestTriangle_b38a50(const hkVector4& a_origin, const hkVector4& a_first, const hkVector4& a_second,
    const hkpTriangleShape& a_triangle, const hkVector4& a_direction)
{
    // NOTE: original tests both ends against the same positive threshold. The
    // direction test has zero weight unless the upper end is farther from zero.
    constexpr float kTolerance = 0.01f;
    constexpr float kLimit = 0.2f;
    float low;
    float high;
    ProjectTriangle_b38a50(a_triangle, a_origin, a_first, low, high);
    if (high > kTolerance || low < kTolerance) {
        if (high > kLimit && low < kLimit) {
            return 0;
        }
        const int weight = std::fabs(high) > std::fabs(low);
        if (weight * Dot3(a_second.quad, a_direction.quad) < 0.0f) {
            return 1;
        }
    }
    ProjectTriangle_b38a50(a_triangle, a_origin, a_second, low, high);
    if (high > kTolerance || low < kTolerance) {
        if (high > kLimit && low < kLimit) {
            return 0;
        }
        const int weight = std::fabs(high) > std::fabs(low);
        if (weight * Dot3(a_first.quad, a_direction.quad) > 0.0f) {
            return 1;
        }
    }
    return 0;
}
