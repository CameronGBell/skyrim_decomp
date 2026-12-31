// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_3fa250.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1128c20 Extremes1128c20
// CI hash: 0x1128c20 ?Extremes1128c20@@YAHAEBUhkVector4@@AEBU?$hkArray@UhkVector4@@@@HHAEAUCorner_1128c20@@2@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_1128c20.h"

constexpr float kFarBack = -100000.0f;       // where the search for the far end starts
constexpr float kTolerance = 1.1920929e-7f;  // guess: the smallest step of a number near 1

// The dot product of the first three lanes as a plain number.
inline float Dot3_1128c20(const __m128& a_first, const __m128& a_second)
{
    // Multiplies all lanes at once.
    const __m128 product = _mm_mul_ps(a_first, a_second);
    // Adds the second lane, then the third.
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // adds the third lane
    float result;
    _mm_store_ss(&result, sum);  // takes the first lane
    return result;
}

// Gives a corner that was not found the plane numbers of another one; false when that was not found either.
inline bool FillFrom1128c20(Corner_1128c20& a_corner, const Corner_1128c20& a_other)
{
    if (a_corner.a == -1) {
        if (a_other.a == -1) {
            return false;
        }
        a_corner.a = a_other.a;
        a_corner.b = a_other.b;
        a_corner.c = a_other.c;
    }
    return true;
}

// Follows the line where two planes meet and finds the two corners where the other planes end it; 1 when there is none.
std::int32_t Extremes1128c20(const hkVector4& a_direction, const hkArray<hkVector4>& a_planes, std::int32_t a_first, std::int32_t a_second, Corner_1128c20& a_low, Corner_1128c20& a_high)
{
    a_low.a = a_low.b = -1;
    a_low.c = -1;
    a_high.a = a_high.b = -1;
    a_high.c = -1;
    bool started = false;
    for (std::int32_t i = 0; i < a_planes._size; ++i) {
        if (i == a_first || i == a_second) {
            continue;
        }
        Corner_1128c20 corner;
        if (Intersect1128a70(a_planes, a_first, a_second, i, &corner) != 0) {
            continue;
        }
        if (!started) {
            started = true;
            // Starts far away against the direction, and with the opposite point.
            a_high.point.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(kFarBack), a_direction.quad), corner.point.quad);
            a_low.point.quad = _mm_xor_ps(a_high.point.quad, g_signBits1864da0);  // changes every sign
        }
        // The corner is nearer when the old one lies outside of the plane.
        if (Dot3_1128c20(_mm_sub_ps(a_high.point.quad, corner.point.quad), a_planes._data[i].quad) > -kTolerance) {
            a_high.point = corner.point;
            a_high.a = corner.a;
            a_high.b = corner.b;
            a_high.c = corner.c;
        }
        // The same for the other end.
        if (Dot3_1128c20(_mm_sub_ps(a_low.point.quad, corner.point.quad), a_planes._data[i].quad) > -kTolerance) {
            a_low.point = corner.point;
            a_low.a = corner.a;
            a_low.b = corner.b;
            a_low.c = corner.c;
        }
    }
    // An end that was not found takes the plane numbers of the other one.
    // NOTE: original keeps the far starting point of that end.
    if (!FillFrom1128c20(a_low, a_high) || !FillFrom1128c20(a_high, a_low)) {
        return 1;
    }
    return 0;
}
