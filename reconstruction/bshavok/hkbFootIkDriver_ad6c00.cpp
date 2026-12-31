// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xad6c00 hkbFootIkDriver::GetBlendedValue
// CI hash: 0xad6c00 ?GetBlendedValue@hkbFootIkDriver@@QEBAMM@Z
// Adapted bodies: none
#include "hkbFootIkDriver_ad6c00.h"

// Between the highest and the lowest value of all legs.
float hkbFootIkDriver::GetBlendedValue(float a_weight) const
{
    float highest = legs._data[0].unk28;
    float lowest = highest;
    for (std::int32_t i = 1; i < legs._size; i++) {
        const float value = legs._data[i].unk28;
        lowest = value < lowest ? value : lowest;
        highest = value > highest ? value : highest;
    }
    return (1.0f - a_weight) * highest + a_weight * lowest;
}
