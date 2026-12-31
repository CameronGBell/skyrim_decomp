// Source exposure: mixed (the pinned image listing; the public Fallout 3 sibling decompilation; through the header, the sources named there).
// Code origin: adapted from the sibling reconstruction of this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb72c50 hkpLinearParametricCurve::GetTangent
// Adapted bodies: hkpLinearParametricCurve::GetTangent, SetSub, SetInterpolate
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:448
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:413
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:430
#include "hkpLinearParametricCurve_b72c50.h"

// Writes the difference of two vectors.
inline void SetSub(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_sub_ps(a_left.quad, a_right.quad);  // each number by itself
}

// Moves a vector the given part of the way towards another one.
inline void SetInterpolate(hkVector4& a_out, const hkVector4& a_from, const hkVector4& a_to, float a_part)
{
    const __m128 part = _mm_set1_ps(a_part);                  // the same number everywhere
    const __m128 rest = _mm_sub_ps(g_one183dd50, part);      // what is left of one
    a_out.quad = _mm_add_ps(_mm_mul_ps(a_to.quad, part), _mm_mul_ps(rest, a_from.quad));  // the weighted sum
}

// The direction of the path at a parameter, blended with the next piece near the ends of a piece.
void hkpLinearParametricCurve::GetTangent(float a_t, hkVector4& a_tangentOut) const
{
    const float smooth = m_smoothingFactor;
    const float inverseSmooth = 1.0f / smooth;
    std::int32_t first = FloatToInt(a_t);
    std::int32_t second = first + 1;
    if (second >= points._size) {
        second = points._size - 1;
        first = second - 1;
    } else if (first < 0) {
        first = 0;
        second = first + 1;
    }
    SetSub(a_tangentOut, points._data[second], points._data[first]);
    Normalize3(a_tangentOut);
    float distance = a_t - first;
    if (distance < smooth && first > 0) {
        first--;
        second--;
        hkVector4 previous;
        SetSub(previous, points._data[second], points._data[first]);
        Normalize3(previous);
        const float part = (smooth - distance) * 0.5f * inverseSmooth;
        SetInterpolate(a_tangentOut, a_tangentOut, previous, part);
        Normalize3(a_tangentOut);
    }
    distance = second - a_t;
    if (distance < smooth && second < points._size - 1) {
        hkVector4 next;
        SetSub(next, points._data[second + 1], points._data[first + 1]);
        Normalize3(next);
        const float part = (smooth - distance) * 0.5f * inverseSmooth;
        SetInterpolate(a_tangentOut, a_tangentOut, next, part);
        Normalize3(a_tangentOut);
    }
}
