// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// hkVector4, quad: from bshavok/hkpCdBody_b3fce0.h, labelled there
// SimdReal, value, Broadcast, GetReal, InverseRoot, VectorLength, Dot3, Dot4, Scale, Normalize3, Normalize4, a_number, a_value, a_first, a_second, a_vector, a_factor: GUESS(low)
// number, isZero, guess, three, half, better, inverse, product, pairs, yx, sum: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"

// One number in a vector register. Only its first lane is sure to hold the number, so a vector operation that takes one spreads it itself.
struct SimdReal
{
    explicit SimdReal(float a_number) : value(_mm_set1_ps(a_number)) {}  // the same number in all four lanes
    explicit SimdReal(const __m128& a_value) : value(a_value) {}

    // The number in all four lanes.
    __m128 Broadcast() const
    {
        return _mm_shuffle_ps(value, value, 0);  // takes the first lane four times
    }

    float GetReal() const
    {
        float number;
        _mm_store_ss(&number, value);  // only the first lane counts
        return number;
    }

    // One over the square root, or zero for zero; the result stands in all four lanes.
    SimdReal InverseRoot() const
    {
        const __m128 isZero = _mm_cmpeq_ss(value, _mm_set_ss(0.0f));  // all bits set for zero
        const __m128 guess = _mm_rsqrt_ss(value);  // the processor's estimate, good to about twelve bits
        const __m128 three = _mm_set_ss(3.0f);  // only the first lane counts
        const __m128 half = _mm_set_ss(0.5f);  // only the first lane counts
        // One step of Newton's method doubles the number of good bits.
        const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(value, guess), guess)));
        const SimdReal inverse(_mm_andnot_ps(isZero, better));  // the root of zero has no inverse
        return SimdReal(inverse.Broadcast());  // the root, copied to all lanes
    }

    __m128 value;  // 00
};

// Lengths of vectors.
struct VectorLength
{
    // The dot product of the first three lanes; the result stands in all four lanes.
    static SimdReal Dot3(const hkVector4& a_first, const hkVector4& a_second)
    {
        const __m128 product = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies all lanes at once
        const __m128 yx = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the second and the first lane
        const SimdReal sum(_mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), yx));  // and the third one
        return SimdReal(sum.Broadcast());  // the sum, copied to all lanes
    }

    // The dot product of all four lanes; the result stands in all four lanes.
    static SimdReal Dot4(const hkVector4& a_first, const hkVector4& a_second)
    {
        const __m128 product = _mm_mul_ps(a_first.quad, a_second.quad);  // multiplies all lanes at once
        const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);  // x + z and y + w
        const SimdReal sum(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs));  // both pairs together
        return SimdReal(sum.Broadcast());  // the sum, copied to all lanes
    }

    static void Scale(hkVector4& a_vector, const SimdReal& a_factor)
    {
        a_vector.quad = _mm_mul_ps(a_vector.quad, a_factor.Broadcast());  // multiplies all lanes at once
    }

    // Gives the first three lanes the length one. The fourth lane is scaled with them.
    static void Normalize3(hkVector4& a_vector)
    {
        Scale(a_vector, Dot3(a_vector, a_vector).InverseRoot());
    }

    // Gives the four lanes the length one.
    static void Normalize4(hkVector4& a_vector)
    {
        Scale(a_vector, Dot4(a_vector, a_vector).InverseRoot());
    }
};
