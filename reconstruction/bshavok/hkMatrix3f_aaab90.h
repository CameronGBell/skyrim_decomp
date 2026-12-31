// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names and layout hints of a Fallout 4 symbol file).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetCross_aaab90, SwapLanes_aaab90, SumOfThree_aaab90, FirstLane_aaab90, kLanesYzx_aaab90, kLanesZxy_aaab90, g_ones19ba680: GUESS(low)
// a_out, a_left, a_right, a_value, plus, minus, a_product, xy, sum, value, hold: GUESS(low)
// hkMatrix3f, hkVector4f: from hkMatrix3f_aab170.h, labelled there
// row0, row1, row2, determinant, reciprocal: GUESS(low)
#pragma once

#include "hkMatrix3f_aab170.h"

extern const __m128 g_ones19ba680;  // data at 0x19ba680, four times 1

// The orders of the lanes for a cross product; the fourth lane stays in its place.
constexpr int kLanesYzx_aaab90 = _MM_SHUFFLE(3, 0, 2, 1);
constexpr int kLanesZxy_aaab90 = _MM_SHUFFLE(3, 1, 0, 2);

// a_out = the cross product of a_left and a_right.
inline void SetCross_aaab90(hkVector4f& a_out, const hkVector4f& a_left, const hkVector4f& a_right)
{
    // (y, z, x) of the left times (z, x, y) of the right
    const __m128 plus = _mm_mul_ps(_mm_shuffle_ps(a_left.m_quad, a_left.m_quad, kLanesYzx_aaab90), _mm_shuffle_ps(a_right.m_quad, a_right.m_quad, kLanesZxy_aaab90));
    // (z, x, y) of the left times (y, z, x) of the right
    const __m128 minus = _mm_mul_ps(_mm_shuffle_ps(a_left.m_quad, a_left.m_quad, kLanesZxy_aaab90), _mm_shuffle_ps(a_right.m_quad, a_right.m_quad, kLanesYzx_aaab90));
    a_out.m_quad = _mm_sub_ps(plus, minus);  // subtracts all lanes at once
}

// The sum of the first three lanes, in all four lanes.
inline __m128 SumOfThree_aaab90(const __m128& a_product)
{
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, _MM_SHUFFLE(1, 1, 1, 1)), a_product);   // the second added to the first
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, _MM_SHUFFLE(2, 2, 2, 2)), xy);         // and the third
    return _mm_shuffle_ps(sum, sum, 0);  // copies the sum to all lanes
}

inline float FirstLane_aaab90(const __m128& a_value)
{
    float value;
    _mm_store_ss(&value, a_value);  // the first lane is enough
    return value;
}

inline void SwapLanes_aaab90(float& a_left, float& a_right)
{
    const float hold = a_left;
    a_left = a_right;
    a_right = hold;
}
