// Near miss: 98.64% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original; the blend body follows the F4 sibling
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf736e0 NiBlendColorInterpolator::BlendValues
// NiBlendColorInterpolator::BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:554
// Adapted bodies: NiBlendColorInterpolator::BlendValues, from the cited F4 sibling
#include "include/f736e0/NiBlendColorInterpolator.h"

// Blends the weighted colour values of the interpolator array.
bool NiBlendColorInterpolator::BlendValues(float a_time, NiObjectNET* a_target, NiColorA& a_value)
{
    valid = false;
    value = NiColorA();
    float totalWeight = 1.0f;
    for (std::uint8_t i = 0; i < arraySize; ++i) {
        BlendSource* child = items[i].interpolator;
        if (child && items[i].normalizedWeight > 0.0f) {
            NiColorA sample;
            float sampleTime = a_time;
            if (!GetUpdateTimeForItem(i, sampleTime)) {
                totalWeight -= items[i].normalizedWeight;
                continue;
            }
            if (child->UpdateColor(sampleTime, a_target, sample)) {
                value += sample * items[i].normalizedWeight;
                valid = true;
            } else {
                totalWeight -= items[i].normalizedWeight;
            }
        }
    }
    if (!valid) {
        value = gDefaultValue;
        a_value = value;
        return false;
    }
    value /= totalWeight;
    a_value = value;
    return true;
}
