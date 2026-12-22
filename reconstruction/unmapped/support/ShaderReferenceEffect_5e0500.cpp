// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5e0500 ShaderReferenceEffect::sub_140560BA0
// Adapted bodies: none
#include "ShaderReferenceEffect_5e0500.h"

// Loads particle and surface textures from the effect shader data according to controller and shader flags.
void ShaderReferenceEffect::sub_140560BA0()
{
    if (!controller || controller->GetDoParticles()) {
        if (!HasEffectFlagBit(shaderData->flags1B0, 3u)) {
            LoadShaderTexture(&shaderData->tex1D0, &textureD0);
            LoadShaderTexture(&shaderData->tex200, &textureD8);
        }
    }
    if ((shaderData->flags1B0 & 1u) == 0u) {
        LoadShaderTexture(&shaderData->tex1C0, &textureE0);
        LoadShaderTexture(&shaderData->tex1E0, &textureE8);
        LoadShaderTexture(&shaderData->tex1F0, &textureF0);
    }
}
