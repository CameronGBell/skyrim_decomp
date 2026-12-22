// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf84cf0 NiPoint3Interpolator::Update3
// Adapted bodies: none.
#include "NiPoint3Interpolator_f84cf0.h"

// Sample the cached or interpolated 3D position at the given time and write it to the output vector.
bool NiPoint3Interpolator::Update3(float a_time, void* a_target, NiInterpVec3& a_value)
{
    (void)a_target;
    if (a_time == lastTime10) {
        a_value = value18;
        if (g_invalidInterpVec3.x == value18.x &&
            g_invalidInterpVec3.y == value18.y &&
            g_invalidInterpVec3.z == value18.z) {
            return false;
        }
        return true;
    }

    if (posData28 != nullptr) {
        const std::uint32_t numKeys = posData28->numKeys10;
        const std::uint32_t keyType = posData28->keyType20;
        const std::uint8_t  keySize = posData28->keySize24;
        const void* const   keys = posData28->keys18;
        if (numKeys != 0u) {
            value18 = InterpolatePosKey(a_time, keys, keyType, numKeys, &lastIdx30, keySize);
        }
    }

    if (value18.x == g_invalidInterpVec3.x &&
        g_invalidInterpVec3.y == value18.y &&
        g_invalidInterpVec3.z == value18.z) {
        return false;
    }

    a_value = value18;
    lastTime10 = a_time;
    return true;
}
