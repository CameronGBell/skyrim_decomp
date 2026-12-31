// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the wording of these helpers was found by testing several against it.
// SPDX-License-Identifier: CC0-1.0
// VectorDirection, Dot3, DotValue3, Cross, InverseLength, Normalize3, SetPerpendicular, g_ones19ba680, g_axisX19ba7e0: GUESS(low)
// Vector, a_first, a_second, a_lengthSquared, a_vector, a_out, product, xy, sum, value, isZero, guess, three, half, better, result, zxy, yzx, withOnes, withAxis, onesLength, axisLength, useAxis: GUESS(low)
#pragma once

#include <intrin.h>

extern const __m128 g_ones19ba680;   // rva: 0x19ba680, four times 1
extern const __m128 g_axisX19ba7e0;  // rva: 0x19ba7e0, 1 in the first lane and 0 in the others

// Directions made of the first three lanes. The merged headers have more than one hkVector4, so the vector class is a parameter.
struct VectorDirection
{
    // The dot product of the first three lanes, in every lane.
    static __m128 Dot3(const __m128& a_first, const __m128& a_second)
    {
        const __m128 product = _mm_mul_ps(a_first, a_second);  // multiplies all lanes at once
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
        return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
    }

    // The same as a number.
    static float DotValue3(const __m128& a_first, const __m128& a_second)
    {
        const __m128 product = _mm_mul_ps(a_first, a_second);  // multiplies all lanes at once
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
        float value;
        _mm_store_ss(&value, sum);  // the first lane as a number
        return value;
    }

    // The cross product.
    static __m128 Cross(const __m128& a_first, const __m128& a_second)
    {
        return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xC9), _mm_shuffle_ps(a_second, a_second, 0xD2)),  // yzx times zxy
            _mm_mul_ps(_mm_shuffle_ps(a_first, a_first, 0xD2), _mm_shuffle_ps(a_second, a_second, 0xC9)));  // zxy times yzx
    }

    // One over the square root, in every lane, from the processor's estimate and one Newton step; 0 for 0.
    static __m128 InverseLength(const __m128& a_lengthSquared)
    {
        const __m128 isZero = _mm_cmpeq_ss(a_lengthSquared, _mm_set_ss(0.0f));  // all bits set for a vector without length
        const __m128 guess = _mm_rsqrt_ss(a_lengthSquared);  // good to about 12 bits
        const __m128 three = _mm_set_ss(3.0f);  // only the first lane counts
        const __m128 half = _mm_set_ss(0.5f);  // only the first lane counts
        const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_lengthSquared, guess), guess)));  // the Newton step
        const __m128 result = _mm_andnot_ps(isZero, better);  // 0 where the length is 0
        return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
    }

    // Gives the vector the length 1; the fourth lane is multiplied too.
    template <class Vector>
    static void Normalize3(Vector& a_vector)
    {
        a_vector.quad = _mm_mul_ps(a_vector.quad, InverseLength(Dot3(a_vector.quad, a_vector.quad)));  // multiplies all lanes at once
    }

    // A vector at right angles to the given one: the longer of its cross products with (1, 1, 1) and with the x axis.
    template <class Vector>
    static void SetPerpendicular(Vector& a_out, const Vector& a_vector)
    {
        const __m128 zxy = _mm_shuffle_ps(a_vector.quad, a_vector.quad, 0xD2);  // both products use the vector in these two orders
        const __m128 yzx = _mm_shuffle_ps(a_vector.quad, a_vector.quad, 0xC9);  // the other order
        const __m128 withOnes = _mm_sub_ps(_mm_mul_ps(yzx, _mm_shuffle_ps(g_ones19ba680, g_ones19ba680, 0xD2)),  // yzx times zxy
            _mm_mul_ps(zxy, _mm_shuffle_ps(g_ones19ba680, g_ones19ba680, 0xC9)));  // zxy times yzx
        const __m128 withAxis = _mm_sub_ps(_mm_mul_ps(yzx, _mm_shuffle_ps(g_axisX19ba7e0, g_axisX19ba7e0, 0xD2)),  // yzx times zxy
            _mm_mul_ps(zxy, _mm_shuffle_ps(g_axisX19ba7e0, g_axisX19ba7e0, 0xC9)));  // zxy times yzx
        const __m128 onesLength = Dot3(withOnes, withOnes);
        const __m128 axisLength = Dot3(withAxis, withAxis);
        const __m128 useAxis = _mm_cmplt_ps(onesLength, axisLength);  // all bits set where the second is longer
        a_out.quad = _mm_or_ps(_mm_and_ps(useAxis, withAxis), _mm_andnot_ps(useAxis, withOnes));  // picks one of the two
    }
};
