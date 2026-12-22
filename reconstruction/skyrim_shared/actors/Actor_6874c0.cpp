// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6874c0 Actor::GetEyeVector
// IsBitClear: GUESS(low)
// Adapted bodies: none
#include "Actor_6874c0.h"

#include <cmath>

// Tests whether bit a_bit of a_flags is clear by value.
static inline bool IsBitClear(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return (~(a_flags >> a_bit) & 1u) != 0;
}

// Computes the actor's eye origin and unit horizontal facing direction.
void Actor::GetEyeVector(NiPoint3& a_origin, NiPoint3& a_dir)
{
    a_origin.x = position.x;
    a_origin.y = position.y;
    a_origin.z = position.z;
    float eyeZ;
    if (this == g_player6874c0) {
        eyeZ = g_playerCamera6874c0->GetZ();
    } else if (currentProcess && currentProcess->cachedValues) {
        if (IsBitClear(currentProcess->cachedValues->flags, 9)) {
            eyeZ = UpdateCachedEyeLevel();
        } else {
            eyeZ = currentProcess->cachedValues->eyeLevel;
        }
    } else {
        eyeZ = UpdateCachedEyeLevel();
    }
    a_origin.z += eyeZ;
    float yaw = GetHeading(false);
    a_dir.y = std::cosf(yaw);
    a_dir.x = std::sinf(yaw);
    a_dir.z = 0.0f;
    a_dir.Unitize();
}
