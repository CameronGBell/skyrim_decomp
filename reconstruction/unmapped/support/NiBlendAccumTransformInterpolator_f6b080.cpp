// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6b080 NiBlendAccumTransformInterpolator::UpdateTransform
// Adapted bodies: none.
#include "NiBlendAccumTransformInterpolator_f6b080.h"

// Update active child interpolators and blend their accumulated transform value.
bool NiBlendAccumTransformInterpolator::UpdateTransform(
    float a_time, BlendAccumTarget* a_target, BlendAccumTransform& a_value)
{
    bool result = false;
    if (interpCount == 1u) {
        result = UpdateSingle(a_time, a_target, a_value);
    } else if (interpCount > 0u) {
        ComputeNormalizedWeights();
        for (std::uint8_t i = 0u; i < arraySize; ++i) {
            float                 updateTime = a_time;
            BlendAccumInterpItem& item = interpArray[i];
            if (item.interpolator != nullptr && item.normalizedWeight != 0.0f) {
                if ((flags & 0x1u) != 0u) {
                    updateTime = item.updateTime;
                }
                if (updateTime != g_blendInvalidTime) {
                    UpdateItem(i, updateTime, a_target);
                }
            }
        }
        result = BlendValues(a_time, a_target, a_value);
    }

    lastTime = a_time;
    return result;
}
