// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa75e0 VectorCheck::IsNormalized4
// CI hash: 0xaa75e0 ?IsNormalized4@VectorCheck@@QEBA?AUhkBool@@M@Z
// Adapted bodies: none
#include "VectorCheck_aa75e0.h"

// Whether all four lanes are finite and have length one.
hkBool VectorCheck::IsNormalized4(float a_tolerance) const
{
    if (IsFinite4()) {
        return std::fabs(First(SumOfLanes(_mm_mul_ps(vec.quad, vec.quad))) - 1.0f) < a_tolerance;  // multiplies all lanes at once
    }
    return false;
}
