// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5dfdd0 ShaderReferenceEffect::Pop
// Adapted bodies: none.
#include "ShaderReferenceEffect_5dfdd0.h"

// Decrements the push count and restores and refreshes the target shader when the count reaches zero.
void ShaderReferenceEffect::Pop()
{
    if (pushCount == 0u || --pushCount != 0u) {
        return;
    }
    if (effectData != nullptr && GetTarget3D() != nullptr && !TestEffectBit(effectFlags, 6u)) {
        void* argE8 = effectArgE8;
        void* argE0 = effectArgE0;
        void* argF0 = effectArgF0;
        elapsedState = 0u;
        shaderTarget->RestoreShader(effectData, GetTarget3D(), argE0, argE8, argF0);
        shaderTarget->RefreshShader(GetTarget3D(), effectData, false);
    }
}
