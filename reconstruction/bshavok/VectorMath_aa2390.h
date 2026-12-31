// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SumOfLanes, InverseLength, Normalize4: GUESS(low); offsets and sizes are from the listing
// VectorMath: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The sum of all four lanes, the same number in every lane.
inline __m128 SumOfLanes(const __m128& a_product)
{
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(a_product, a_product, 0x4E), a_product);  // adds all lanes at once
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);  // adds all lanes at once
    return _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
}

// One over the length, or zero for a length of zero.
inline __m128 InverseLength(const __m128& a_lengthSquared)
{
    const __m128 guess = _mm_rsqrt_ss(a_lengthSquared);  // a first estimate of one over the root
    const __m128 isZero = _mm_cmpeq_ss(a_lengthSquared, _mm_setzero_ps());  // marks a length of zero
    const __m128 three = _mm_set_ss(3.0f);  // only the first lane is used
    const __m128 half = _mm_set_ss(0.5f);  // only the first lane is used
    const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(a_lengthSquared, guess), guess)));  // one step that improves the estimate
    const __m128 result = _mm_andnot_ps(isZero, better);  // zero for a length of zero
    return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
}
struct VectorMath
{
    static void Normalize4(hkVector4& a_vector);
};
