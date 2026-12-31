// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbFootIkModifier_b0db30.h and PackedVector_b4fba0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb0f310 hkbFootIkModifier_b0db30::FitDirection
// CI hash: 0xb0f310 ?FitDirection@hkbFootIkModifier_b0db30@@QEAA_NPEBUhkVector4@@HAEBU2@1AEAU2@@Z
#include "hkbFootIkModifier_b0db30_b0f310.h"

// Fits a line to points in the plane of two axes and gives its direction; false when the points do not give one.
bool hkbFootIkModifier_b0db30::FitDirection(const hkVector4* a_points, std::int32_t a_numPoints, const hkVector4& a_forward, const hkVector4& a_up, hkVector4& a_direction)
{
    // The normal equations of the line: its slope and its height where the forward axis begins.
    float right[2] = { 0.0f, 0.0f };
    float sums[2][2] = { { 0.0f, 0.0f }, { 0.0f, static_cast<float>(a_numPoints) } };
    for (std::int32_t i = 0, end = a_numPoints; i < end; ++i) {
        const __m128& offset = a_points[i].quad;
        const float along = DotProduct3(offset, a_forward.quad);
        const float height = DotProduct3(offset, a_up.quad);
        right[0] += along * height;
        sums[0][1] += along;
        right[1] += height;
        sums[0][0] += along * along;
        sums[1][0] += along;
    }
    const float determinant = sums[1][1] * sums[0][0] - sums[1][0] * sums[0][1];
    if (determinant == 0.0f) {
        return false;
    }
    const float inverse = 1.0f / determinant;
    const float inverse00 = inverse * sums[1][1];
    const float inverse01 = -inverse * sums[0][1];
    const float inverse10 = -inverse * sums[1][0];
    const float inverse11 = inverse * sums[0][0];
    const float slope = inverse00 * right[0] + inverse01 * right[1];
    const float height = inverse10 * right[0] + inverse11 * right[1];
    // Two points of the line, one unit apart along the forward axis.
    hkVector4 start;
    start.quad = _mm_mul_ps(_mm_set1_ps(height), a_up.quad);  // the height of the line where the forward axis begins
    hkVector4 end;
    end.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(slope + height), a_up.quad), a_forward.quad);  // one unit forward, at the height that the line has there
    a_direction.quad = _mm_sub_ps(end.quad, start.quad);  // from the first point to the second
    Normalize3(a_direction);
    if (DotProduct3(a_direction.quad, a_forward.quad) < 0.0f) {
        a_direction.quad = _mm_mul_ps(_mm_set1_ps(-1.0f), a_direction.quad);  // turned round, so that it points forward
    }
    return true;
}
