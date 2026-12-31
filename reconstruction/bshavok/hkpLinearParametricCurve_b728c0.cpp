// Source exposure: mixed (the pinned image listing; the public Fallout 3 sibling decompilation; through the header, the sources named there).
// Code origin: adapted from the sibling reconstruction of this function.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb728c0 hkpLinearParametricCurve::FindNearestPoint
// Adapted bodies: hkpLinearParametricCurve::FindNearestPoint, SetSub, SetInterpolate, Dot3Value
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:300
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:217
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:225
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/pointtopath/hkplinearparametriccurve.cpp:231
#include "hkpLinearParametricCurve_b728c0.h"

// Writes the difference of two vectors.
inline void SetSub(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_sub_ps(a_left.quad, a_right.quad);  // each number by itself
}

// The dot product of the first three parts of two vectors, as a number.
inline float Dot3Value(const hkVector4& a_first, const hkVector4& a_second)
{
    const __m128 products = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies all lanes at once
    __m128       sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products);  // the first two products added
    sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), sum);  // the third product added too
    float value;
    _mm_store_ss(&value, sum);  // the sum stands in the first lane
    return value;
}

// A vector with the same number in all four parts.
inline hkVector4 Splat(float a_value)
{
    hkVector4 result;
    result.quad = _mm_set1_ps(a_value);  // the number everywhere
    return result;
}

// Writes the point the given part of the way from one point to another one.
inline void SetInterpolate(hkVector4& a_out, const hkVector4& a_from, const hkVector4& a_to, hkVector4 a_part)
{
    const __m128 part = a_part.quad;
    const __m128 rest = _mm_sub_ps(g_one183dd50, part);  // what is left of one
    a_out.quad = _mm_add_ps(_mm_mul_ps(rest, a_from.quad), _mm_mul_ps(a_to.quad, part));  // the weighted sum
}

// The parameter of the point of the path that is nearest to a given point, searched from a starting parameter.
float hkpLinearParametricCurve::FindNearestPoint(float a_t, const hkVector4& a_nearPoint, hkVector4& a_pointOut) const
{
    if (a_t < 0.0f) {
        a_t = 0.0f;
    }
    std::int32_t first = FloatToInt(a_t);
    std::int32_t second = first + 1;
    if (second >= points._size) {
        second = points._size - 1;
        first = second - 1;
    }
    float fraction;
    while (true) {
        hkVector4 direction;
        SetSub(direction, points._data[second], points._data[first]);
        hkVector4 offset;
        SetSub(offset, a_nearPoint, points._data[first]);
        fraction = Dot3Value(offset, direction) / Dot3Value(direction, direction);
        if (fraction < 0.0f) {
            if (first == 0) {
                break;
            }
            first--;
            second--;
            continue;
        }
        hkVector4 past;
        SetSub(past, a_nearPoint, points._data[second]);
        const std::int32_t third = second + 1;
        if (Dot3Value(past, direction) > 0.0f && third < points._size) {
            hkVector4 nextDirection;
            SetSub(nextDirection, points._data[third], points._data[second]);
            if (Dot3Value(nextDirection, past) > 0.0f) {
                first++;
                second++;
                continue;
            }
            Normalize3(direction);
            Normalize3(nextDirection);
            const float along = Dot3Value(direction, past);
            const float alongNext = Dot3Value(nextDirection, past);
            if (-alongNext > along) {
                fraction = 0.99f;
            } else {
                fraction = 0.01f;
                first++;
                second++;
            }
        }
        break;
    }
    float result = first + fraction;
    SetInterpolate(a_pointOut, points._data[first], points._data[second], Splat(fraction));
    if (m_closedLoop) {
        const float end = static_cast<float>(points._size - 1);
        if (result < 0.25f) {
            result = FindNearestPoint(end - (1.0f - result), a_nearPoint, a_pointOut);
        } else if (result > end - 0.25f) {
            result = FindNearestPoint(1.0f - (end - result), a_nearPoint, a_pointOut);
        }
    }
    return result;
}
