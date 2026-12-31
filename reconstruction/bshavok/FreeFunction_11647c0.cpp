// Source exposure: mixed (the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11647c0 Function11647c0
// Adapted bodies: none
// SetSub, SetCross, SetDots, a_out, a_to, a_from, a_first, a_second, a_third, a_vector, first, second, third: GUESS(low)
// kThreeLanes, edge0, edge1, edge2, normal, to0, to1, to2, cross0, cross1, cross2, sides: GUESS(low)
#include "FreeFunction_11647c0.h"

// The way from one point to another.
static inline void SetSub(hkVector4& a_out, const hkVector4& a_to, const hkVector4& a_from)
{
    a_out.quad = _mm_sub_ps(a_to.quad, a_from.quad);  // subtracts all lanes at once
}

// The cross product of two vectors.
static inline void SetCross(hkVector4& a_out, const hkVector4& a_first, const hkVector4& a_second)
{
    // The lanes in the orders yzx and zxy.
    a_out.quad = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a_first.quad, a_first.quad, 0xC9), _mm_shuffle_ps(a_second.quad, a_second.quad, 0xD2)),   // yzx times zxy
        _mm_mul_ps(_mm_shuffle_ps(a_first.quad, a_first.quad, 0xD2), _mm_shuffle_ps(a_second.quad, a_second.quad, 0xC9)));  // zxy times yzx
}

// The dot products of three vectors with a fourth one.
static inline void SetDots(hkVector4& a_out, const hkVector4& a_vector, const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third)
{
    __m128 first = _mm_mul_ps(a_first.quad, a_vector.quad);  // three products each, summed below
    __m128 second = _mm_mul_ps(a_second.quad, a_vector.quad);  // the same for the second
    __m128 third = _mm_mul_ps(a_third.quad, a_vector.quad);    // and for the third
    RotationMath::Transpose(first, second, third);  // now each sum stands in a lane of its own
    a_out.quad = _mm_add_ps(_mm_add_ps(first, second), third);  // adds up the three products
}

// Works out one number for each edge of a triangle, for the edge opposite the first corner first; it is below zero when the point is on
// the inner side of that edge. Returns one bit for each number below zero, so all three bits for a point inside.
std::int32_t Function11647c0(hkVector4& a_sides, const hkVector4& a_point, const hkVector4* a_triangle)
{
    constexpr std::int32_t kThreeLanes = 7;

    hkVector4 edge0;
    hkVector4 edge1;
    hkVector4 edge2;
    SetSub(edge0, a_triangle[2], a_triangle[1]);
    SetSub(edge1, a_triangle[0], a_triangle[2]);
    SetSub(edge2, a_triangle[1], a_triangle[0]);
    hkVector4 normal;
    SetCross(normal, edge0, edge1);

    // From the start of each edge to the point.
    hkVector4 to0;
    hkVector4 to1;
    hkVector4 to2;
    SetSub(to0, a_point, a_triangle[1]);
    SetSub(to1, a_point, a_triangle[2]);
    SetSub(to2, a_point, a_triangle[0]);
    hkVector4 cross0;
    hkVector4 cross1;
    hkVector4 cross2;
    SetCross(cross0, to0, edge0);
    SetCross(cross1, to1, edge1);
    SetCross(cross2, to2, edge2);

    hkVector4 sides;
    SetDots(sides, normal, cross0, cross1, cross2);
    a_sides = sides;
    return _mm_movemask_ps(_mm_cmplt_ps(sides.quad, _mm_setzero_ps())) & kThreeLanes;  // one bit for each number below zero
}
