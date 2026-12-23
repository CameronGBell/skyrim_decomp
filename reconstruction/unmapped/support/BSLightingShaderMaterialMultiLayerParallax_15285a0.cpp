// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15285a0 BSLightingShaderMaterialMultiLayerParallax::OnLoadTextureSet
// Adapted bodies: none.
#include "BSLightingShaderMaterialMultiLayerParallax_15285a0.h"

// Load base and multi-layer parallax texture slots from the given texture set under the material lock.
void BSLightingShaderMaterialMultiLayerParallax::OnLoadTextureSet(
    std::uint64_t       a_arg1,
    ParallaxTextureSet* a_textureSet,
    bool                a_arg3)
{
    if (diffuseTexture48 == nullptr || diffuseTexture48 == g_defaultTexture) {
        BSLightingShaderMaterialBase::OnLoadTextureSet(a_arg1, a_textureSet, a_arg3);

        ParallaxSpinLockGuard lockGuard(&lock98);
        if (a_textureSet != nullptr) {
            textureSet78 = a_textureSet;
        }

        ParallaxTextureSet* const texSet = textureSet78.ptr;
        if (texSet != nullptr) {
            texSet->SetTexture(6u, &innerLayerTexA0);
            texSet->SetTexture(4u, &specularTexA8);
            texSet->SetTexture(5u, &envMaskTexB0);
        }
    }
}
