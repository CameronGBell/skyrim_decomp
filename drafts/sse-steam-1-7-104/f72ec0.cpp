// Near miss: 96.92% | register-schedule
// Source exposure: mixed (the pinned image listing; community declarations; sibling source).
// Code origin: original; the blend body follows the F4 sibling
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf72ec0 NiBlendBoolInterpolator::BlendValues
// NiBlendBoolInterpolator::BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:185
// Adapted bodies: NiBlendBoolInterpolator::BlendValues, from the cited F4 sibling
#include "include/f72ec0/NiBlendBoolInterpolator.h"

// Blends the weighted bool values of the interpolator array.
bool NiBlendBoolInterpolator::BlendValues(float a_time, NiObjectNET* a_target, bool& a_value)
{
    float totalValue = 0.0f;
    float totalWeight = 1.0f;
    bool modified = false;
    for (std::uint8_t i = 0; i < arraySize; ++i) {
        BlendSource* child = items[i].interpolator;
        if (child && items[i].normalizedWeight > 0.0f) {
            float sampleTime = a_time;
            if (!GetUpdateTimeForItem(i, sampleTime)) {
                totalWeight -= items[i].normalizedWeight;
                continue;
            }
            bool sample;
            if (child->UpdateBool(sampleTime, a_target, sample)) {
                totalValue += static_cast<float>(sample) * items[i].normalizedWeight;
                modified = true;
            } else {
                totalWeight -= items[i].normalizedWeight;
            }
        }
    }
    if (!modified) {
        a_value = false;
        value = gDefaultValue;
        return false;
    }
    if (totalValue / totalWeight < 0.5f) {
        value = false;
        a_value = false;
        return true;
    }
    value = true;
    a_value = true;
    return true;
}
