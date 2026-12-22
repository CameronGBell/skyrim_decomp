// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1523a30 BSLightingShaderMaterialBase::ComputeCRC32
// Adapted bodies: none.
#include "BSLightingShaderMaterialBase_1523a30.h"

// Round up when the fractional part reaches one half.
static inline float BSLightingShaderMaterialBaseRound(float value)
{
    const int whole = static_cast<int>(value);
    return static_cast<float>(whole + (value - whole >= 0.5f));
}

// Hash four texture paths, quantized lighting parameters and the parent material checksum.
unsigned BSLightingShaderMaterialBase::ComputeCRC32(unsigned seed)
{
    unsigned keys[16];
    if (textures) {
        BSLightingShaderMaterialBasePathHash(&keys[0], textures->ops->path(textures, 0), 2);
        BSLightingShaderMaterialBasePathHash(&keys[1], textures->ops->path(textures, 1), 2);
        BSLightingShaderMaterialBasePathHash(&keys[2], textures->ops->path(textures, 2), 2);
        BSLightingShaderMaterialBasePathHash(&keys[3], textures->ops->path(textures, 7), 2);
    } else {
        keys[0] = 0;
        keys[1] = 0;
        keys[2] = 0;
        keys[3] = 0;
    }

    keys[4] = materialKey;
    keys[5] = textureKey;
    keys[6] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(opacity * 100.0f));
    keys[7] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(gloss));
    keys[8] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(tint[0] * 100.0f));
    keys[9] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(tint[1] * 100.0f));
    keys[10] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(tint[2] * 100.0f));
    keys[11] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(specular * 100.0f));
    keys[12] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(strength * 100.0f));
    keys[13] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(lighting * 100.0f));
    keys[14] = static_cast<unsigned>(BSLightingShaderMaterialBaseRound(falloff));
    keys[15] = BSLightingShaderMaterialBaseParentHash(seed);

    unsigned result;
    BSLightingShaderMaterialBaseHash(&result, keys, sizeof(keys));
    return result;
}
