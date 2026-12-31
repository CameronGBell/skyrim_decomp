// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xaa7540 VectorCheck::IsNormalized3
// CI hash: 0xaa7540 ?IsNormalized3@VectorCheck@@QEBA?AUhkBool@@M@Z
// Adapted bodies: none
#include "VectorCheck_aa7540.h"

// Whether the first three lanes are finite and have length one.
hkBool VectorCheck::IsNormalized3(float a_tolerance) const
{
    if (IsFinite3()) {
        return std::fabs(LengthSquared3(vec.quad) - 1.0f) < a_tolerance;
    }
    return false;
}
