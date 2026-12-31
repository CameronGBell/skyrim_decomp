// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; the shadow state setters follow the merged BSUtilityShader units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1568080 BSUtilityShader::Function1568080
// CI hash: 0x1568080 ?Function1568080@BSUtilityShader@@SAXPEAVBSRenderPass@@I@Z
// Adapted bodies: none
// SetTexture, SetDepthTexture, SetTextureAddressMode, SetTextureFilterMode, slot and mode constants: GUESS(low)
#include "BSUtilityShader_1568080.h"

namespace
{
    constexpr std::uint32_t kShadowMapSlot = 3;
    constexpr std::uint32_t kComparisonShadowMapSlot = 4;
    constexpr std::uint32_t kStencilSlot = 5;
    constexpr std::uint32_t kFocusShadowMapSlot = 6;

    constexpr std::int32_t kFocusShadowMapTarget = 4;

    constexpr std::uint32_t kPointFilter = 0;
    constexpr std::uint32_t kComparisonFilter = 4;

    // Binds a texture and marks its slot as changed.
    inline void SetTexture(std::uint32_t a_index, ID3D11ShaderResourceView* a_resource)
    {
        if (g_shadowState.textures[a_index] != a_resource) {
            g_shadowState.textureModified |= 1 << a_index;
            g_shadowState.textures[a_index] = a_resource;
            g_shadowState.updateFlags |= 1;
            g_renderer.texturesChanged = true;
        }
    }

    // Binds a shadow map and always requests a texture update.
    inline void SetDepthTexture(std::uint32_t a_index, ID3D11ShaderResourceView* a_resource)
    {
        SetTexture(a_index, a_resource);
        g_shadowState.updateFlags |= 1;
        g_renderer.texturesChanged = false;
    }

    // Chooses how a slot treats coordinates outside the texture.
    inline void SetTextureAddressMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_shadowState.textureAddressMode[a_index] != a_mode) {
            g_shadowState.textureAddressMode[a_index] = a_mode;
            g_shadowState.samplerModified |= 1 << a_index;
        }
    }

    // Chooses how a slot is filtered.
    inline void SetTextureFilterMode(std::uint32_t a_index, std::uint32_t a_mode)
    {
        if (g_shadowState.textureFilterMode[a_index] != a_mode) {
            g_shadowState.textureFilterMode[a_index] = a_mode;
            g_shadowState.samplerModified |= 1 << a_index;
        }
    }
}

// Binds the shadow maps of one of the pass's shadow lights.
void BSUtilityShader::Function1568080(BSRenderPass* a_pass, std::uint32_t a_light)
{
    const std::int32_t shadowMap = a_pass->GetShadowLight(a_light)->shadowmapDescriptors.entries[0].renderTarget;
    BSShadowLight* const light = a_pass->GetShadowLight(a_light);
    if (light && light->drawFocusShadows) {
        SetTexture(kStencilSlot, g_renderer.GetStencilView(g_renderTargetManager.GetMainDepthStencil()));
        if (light->Unk_06()) {
            SetDepthTexture(kFocusShadowMapSlot, g_renderer.GetDepthView(kFocusShadowMapTarget));
            SetTextureAddressMode(kFocusShadowMapSlot, 0);
            SetTextureFilterMode(kFocusShadowMapSlot, kComparisonFilter);
        }
    }

    if (g_20d6840 != 0) {
        SetDepthTexture(kComparisonShadowMapSlot, g_renderer.GetDepthView(shadowMap));
        SetTextureAddressMode(kComparisonShadowMapSlot, 0);
        SetTextureFilterMode(kComparisonShadowMapSlot, kComparisonFilter);
    } else {
        SetDepthTexture(kShadowMapSlot, g_renderer.GetDepthView(shadowMap));
        SetTextureAddressMode(kShadowMapSlot, 0);
        SetTextureFilterMode(kShadowMapSlot, kPointFilter);
    }
}
