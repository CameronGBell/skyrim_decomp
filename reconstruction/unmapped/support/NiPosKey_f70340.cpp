// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf70340 NiPosKey::GenInterpDefault
// CI hash: 0xf70340 ?GenInterpDefault@NiPosKey@@SA?AUNiPoint3@@MPEAV1@W4KeyType@NiAnimationKey@@IE@Z
// Adapted bodies: none
#include "NiPosKey_f70340.h"

// Interpolates a position keyframe track at the given time, clamping to endpoints or returning zero when empty.
NiPoint3 NiPosKey::GenInterpDefault(
    float a_time,
    NiPosKey* a_keys,
    KeyType a_type,
    std::uint32_t a_numKeys,
    std::uint8_t a_size)
{
    if (a_numKeys != 0u) {
        if (a_time < a_keys->time) {
            return a_keys->value;
        }
        if (a_time > GetKeyAt(a_keys, a_numKeys - 1u, a_size)->time) {
            return GetKeyAt(a_keys, a_numKeys - 1u, a_size)->value;
        }
        std::uint32_t lastIdx = 0u;
        return GenInterp(a_time, a_keys, a_type, a_numKeys, lastIdx, a_size);
    }
    return NiPoint3::ZERO;
}
