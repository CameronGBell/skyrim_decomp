// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15475d0 BSLightingShader::Function15475d0
// CI hash: 0x15475d0 ?Function15475d0@BSLightingShader@@QEAAXXZ
// Adapted bodies: none
#include "BSLightingShader_15475d0.h"

// Unbinds the textures of slots 14 and 15 where the technique or the global state asks for it, then runs the trailing update.
void BSLightingShader::Function15475d0()
{
    if ((currentRawTechnique & 0x4000u) != 0) {
        if (g_shadowState20cfc00.resourceViews[14] != nullptr) {
            g_shadowState20cfc00.textureDirtyFlags |= 1u << 14;
            g_shadowState20cfc00.resourceViews[14] = nullptr;
        }
    }

    ShaderThing1C0* thing = g_shaderHolder33D40A0->unk1C0;
    if (thing != nullptr && thing->unk10 != 0 && thing->unk11 != 0) {
        if (g_shadowState20cfc00.resourceViews[15] != nullptr) {
            g_shadowState20cfc00.textureDirtyFlags |= 1u << 15;
            g_shadowState20cfc00.resourceViews[15] = nullptr;
        }
    }

    Function1579240();
}
