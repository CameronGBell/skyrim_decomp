// Source exposure: mixed (the pinned image listing; through the included headers, CrashLogger PDB names, layout hints of a Fallout 4 symbol file and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetTriangleTransformc94040, TriangleTransformc94040, columns, SetDifferencec94040, SetScaledc94040, SetNormalc94040, Crossc94040: GUESS(low)
// a_points, a_lengths, a_transform, a_normal, a_out, a_in, a_factor, a_left, a_right, plus, minus: GUESS(low)
// hkVector4f, SetCross_aaab90, SwapLanes_aaab90, kLanesYzx_aaab90, kLanesZxy_aaab90: from bshavok/hkMatrix3f_aaab90.h and the header it includes, labelled there
// TriangleLengthsc93f60: from FreeFunction_c93f60.h, labelled there
// edge0, edge1, edge2, normal: GUESS(low)
#pragma once

#include "FreeFunction_c93f60.h"
#include "../../bshavok/hkMatrix3f_aaab90.h"

// Four columns; the first three hold the three edge directions and the normal in their lanes.
struct TriangleTransformc94040
{
    hkVector4f columns[4];  // 00
};
static_assert(sizeof(TriangleTransformc94040) == 0x40, "TriangleTransformc94040 size");

// a_out = a_left - a_right.
inline void SetDifferencec94040(hkVector4f& a_out, const hkVector4f& a_left, const hkVector4f& a_right)
{
    a_out.m_quad = _mm_sub_ps(a_left.m_quad, a_right.m_quad);  // four subtractions at once
}

// a_out = a_in with every lane multiplied by the factor.
inline void SetScaledc94040(hkVector4f& a_out, const hkVector4f& a_in, float a_factor)
{
    a_out.m_quad = _mm_mul_ps(a_in.m_quad, _mm_set1_ps(a_factor));  // four multiplications at once
}

// The cross product of two plain four-lane values, for vectors that are not stored anywhere.
inline __m128 Crossc94040(const __m128& a_left, const __m128& a_right)
{
    // (y, z, x) of the left times (z, x, y) of the right
    const __m128 plus = _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, kLanesYzx_aaab90), _mm_shuffle_ps(a_right, a_right, kLanesZxy_aaab90));
    // (z, x, y) of the left times (y, z, x) of the right
    const __m128 minus = _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, kLanesZxy_aaab90), _mm_shuffle_ps(a_right, a_right, kLanesYzx_aaab90));
    return _mm_sub_ps(plus, minus);  // subtracts all lanes at once
}

// a_out = the normal of the triangle, as long as twice its area.
inline void SetNormalc94040(hkVector4f& a_out, const hkVector4f* a_points)
{
    // the cross product of the edges from point 1 to 2 and from point 2 to 0
    a_out.m_quad = Crossc94040(_mm_sub_ps(a_points[2].m_quad, a_points[1].m_quad), _mm_sub_ps(a_points[0].m_quad, a_points[2].m_quad));
}

// Makes the transform that measures distances from the edges and the plane of a triangle, and the triangle's unit normal.
void SetTriangleTransformc94040(const hkVector4f* a_points, const TriangleLengthsc93f60* a_lengths, TriangleTransformc94040& a_transform, hkVector4f& a_normal);  // compared: 0xc94040
