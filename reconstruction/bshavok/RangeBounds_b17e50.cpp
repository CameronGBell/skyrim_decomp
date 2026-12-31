// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb17e50 RangeBounds_b17e50::ComputeMinMax
// CI hash: 0xb17e50 ?ComputeMinMax@RangeBounds_b17e50@@QEBAXAEAM0@Z
#include "RangeBounds_b17e50.h"

// Computes the minimum and maximum float bounds across the entry array.
void RangeBounds_b17e50::ComputeMinMax(float& a_outMin, float& a_outMax) const
{
    a_outMax = defaultMax;
    a_outMin = defaultMin;
    std::int32_t n = count;
    for (std::int32_t i = 0; i < n; ++i) {
        if (entries[i].maxVal > a_outMax) {
            a_outMax = entries[i].maxVal;
        }
        if (entries[i].minVal < a_outMin) {
            a_outMin = entries[i].minVal;
        }
    }
}
