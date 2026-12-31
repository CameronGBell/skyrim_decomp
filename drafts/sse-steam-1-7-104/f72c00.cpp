// Near miss: 86.54% | control-flow
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendboolinterpolator.cpp:20 resembles NiBlendBoolInterpolator::Update (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niblendboolinterpolator.cpp:9 resembles NiBlendBoolInterpolator::Update (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:82 resembles NiBlendBoolInterpolator::Update (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf72c00 NiBlendBoolInterpolator::Update
// Adapted bodies: none known
#include "include/f72c00/NiBlendBoolInterpolator_f72c00.h"

inline bool NiBlendBoolInterpolator::StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, bool& a_value)
{
    const float time = (flags & kManagerControlled) ? singleTime : a_time;
    if (time == g_blendInvalidTime) {
        return false;
    }
    if (singleInterpolator->Update(time, a_interpTarget, a_value)) {
        boolValue = a_value;
        return true;
    }
    a_value = false;
    boolValue = g_unsetBool1a55908;
    return false;
}

inline bool NiBlendBoolInterpolator::BlendValues(float a_time, NiObjectNET* a_interpTarget, bool& a_value)
{
    bool changed = false;
    float total = 1.0f;
    float sum = 0.0f;
    for (std::uint8_t i = 0; i < arraySize; ++i) {
        if (items[i].interpolator && items[i].normalizedWeight > 0.0f) {
            float time = a_time;
            if (!GetUpdateTime(time, items[i])) {
                total -= items[i].normalizedWeight;
                continue;
            }
            bool itemValue;
            if (items[i].interpolator->Update(time, a_interpTarget, itemValue)) {
                changed = true;
                sum += itemValue * items[i].normalizedWeight;
            } else {
                total -= items[i].normalizedWeight;
            }
        }
    }
    if (!changed) {
        a_value = false;
        boolValue = g_unsetBool1a55908;
        return false;
    }
    if (sum / total < 0.5f) {
        boolValue = false;
        a_value = false;
        return true;
    }
    boolValue = true;
    a_value = true;
    return true;
}

bool NiBlendBoolInterpolator::Update(float a_time, NiObjectNET* a_interpTarget, bool& a_value)
{
    bool result = false;
    if (interpCount == 1) {
        result = StoreSingleValue(a_time, a_interpTarget, a_value);
    } else if (interpCount != 0) {
        ComputeNormalizedWeights();
        result = BlendValues(a_time, a_interpTarget, a_value);
    }
    lastTime = a_time;
    return result;
}
