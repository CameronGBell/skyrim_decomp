// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa2390 VectorMath::Normalize4
// CI hash: 0xaa2390 ?Normalize4@VectorMath@@SAXAEAUhkVector4@@@Z
// Adapted bodies: none
#include "VectorMath_aa2390.h"

// Scales the vector to length one over all four lanes.
void VectorMath::Normalize4(hkVector4& a_vector)
{
    const __m128 value = a_vector.quad;
    a_vector.quad = _mm_mul_ps(InverseLength(SumOfLanes(_mm_mul_ps(value, value))), value);  // multiplies all lanes at once
}
