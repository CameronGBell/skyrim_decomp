// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IsNormalized3, IsFinite3, vec, LengthSquared3: GUESS(low); offsets and sizes are from the listing
// VectorCheck: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>
#include <cmath>

#include "hkpCdBody_b3fce0.h"

struct VectorCheck
{
    hkBool IsNormalized3(float a_tolerance) const;
    hkBool IsFinite3() const;  // callee at 0xaa74e0
    hkVector4 vec;  // 00
};
// The squared length of the first three lanes.
inline float LengthSquared3(const __m128& a_vector)
{
    const __m128 product = _mm_mul_ps(a_vector, a_vector);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, 0x55), product);  // the sum of the first two lanes
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(product, product, 0xAA), xy);  // the sum of the first three lanes
    float        result;
    _mm_store_ss(&result, sum);  // only the first lane
    return result;
}
