// Source exposure: mixed (the pinned image listing; through hkVectorN_c466a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc46210 hkVectorN::IsApproxEqual
// Adapted bodies: none
#include "hkVectorN_c46210.h"

// Whether both vectors have the same size, which is not zero, and no number differs by more than the tolerance.
hkBool hkVectorN::IsApproxEqual(const hkVectorN& a_other, float a_tolerance) const
{
    if (size > 0 && size == a_other.size) {
        const hkVector4* values = data;
        const hkVector4* others = a_other.data;
        for (std::int32_t i = 0; i < NumQuads(); ++i) {
            // the size of the difference in all four lanes
            const __m128 difference = _mm_and_ps(_mm_sub_ps(values[i].quad, others[i].quad), g_absolute17f3db0);
            if ((_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(a_tolerance))) & 15) != 15) {  // all four lanes
                return false;
            }
        }
        return true;
    }
    return false;
}
