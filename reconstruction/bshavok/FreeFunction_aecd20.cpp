// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community, CrashLogger PDB, sibling symbol map and sibling decompilation declarations through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaecd20 BlendPose
// Adapted bodies: none.
#include "FreeFunction_aecd20.h"

// Fill missing transforms unless the bit following the pose marks it complete.
void BlendPose(std::int32_t a_count, hkQsTransform* a_pose, const void* a_weights, const hkQsTransform* a_other)
{
    const auto& weights = *static_cast<const hkBitField*>(a_weights);
    if (IsSet(weights, a_count)) {
        return;
    }
    if (!a_other) {
        for (std::int32_t i = 0; i < a_count; ++i) {
            if (!IsSet(weights, i)) {
                a_pose[i].translation.setZero();
                a_pose[i].rotation = g_vector19ba510;
                a_pose[i].scale.setAll(1.0f);
            }
        }
    } else {
        for (std::int32_t i = 0; i < a_count; ++i) {
            if (!IsSet(weights, i)) {
                a_pose[i] = a_other[i];
            }
        }
    }
}
