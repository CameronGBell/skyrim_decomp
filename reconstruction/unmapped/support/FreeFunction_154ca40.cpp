// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154ca40 BindLandscapeTextures
// Adapted bodies: none
#include "FreeFunction_154ca40.h"

// Binds the terrain layers and clamps the optional overlay at its edges.
void BindLandscapeTextures(const BSLightingShaderMaterialLandscape* material)
{
    g_shadowState.SetTexture(0, material->diffuseTexture.get());
    g_shadowState.SetTexture(7, material->normalTexture.get());
    for (std::uint32_t layer = 0; layer < material->numLandscapeTextures; ++layer) {
        g_shadowState.SetTexture(layer + 1, material->landscapeDiffuseTexture[layer].get(), BSGraphics::kWrapSWrapT);
        g_shadowState.SetTexture(layer + 8, material->landscapeNormalTexture[layer].get(), BSGraphics::kWrapSWrapT);
    }
    if (material->terrainOverlayTexture) {
        g_shadowState.SetTexture(13, material->terrainOverlayTexture.get());
        g_shadowState.SetTextureAddressMode(13, BSGraphics::kClampSClampT);
    }
}
