// Source exposure: mixed (the pinned image listing; through the included header, CrashLogger PDB names and layout hints of a Fallout 4 symbol file).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xaaab90 hkMatrix3f::invert
// Adapted bodies: none
#include "hkMatrix3f_aaab90.h"

#include <cmath>

// Replaces the matrix by its inverse and returns 0. Returns 1 and changes nothing when the absolute value of the determinant is
// not larger than the third power of the tolerance.
std::int32_t hkMatrix3f::invert(float a_epsilon)
{
    hkVector4f row0;
    SetCross_aaab90(row0, m_col1, m_col2);
    hkVector4f row1;
    SetCross_aaab90(row1, m_col2, m_col0);
    hkVector4f row2;
    SetCross_aaab90(row2, m_col0, m_col1);

    // the products of the first column and the first row, added up
    const __m128 determinant = SumOfThree_aaab90(_mm_mul_ps(m_col0.m_quad, row0.m_quad));
    if (std::fabs(FirstLane_aaab90(determinant)) > a_epsilon * a_epsilon * a_epsilon) {
        __m128 reciprocal = _mm_div_ps(g_ones19ba680, determinant);  // one divided by the determinant
        reciprocal = _mm_shuffle_ps(reciprocal, reciprocal, 0);      // the first lane in all four
        m_col0.m_quad = _mm_mul_ps(row0.m_quad, reciprocal);                       // scales the first row
        m_col1.m_quad = _mm_mul_ps(row1.m_quad, reciprocal);                       // scales the second row
        m_col2.m_quad = _mm_mul_ps(row2.m_quad, reciprocal);                       // scales the third row
        // The rows become columns.
        SwapLanes_aaab90(m_col1.m_quad.m128_f32[0], m_col0.m_quad.m128_f32[1]);
        SwapLanes_aaab90(m_col2.m_quad.m128_f32[0], m_col0.m_quad.m128_f32[2]);
        SwapLanes_aaab90(m_col2.m_quad.m128_f32[1], m_col1.m_quad.m128_f32[2]);
        return 0;
    }
    return 1;
}
