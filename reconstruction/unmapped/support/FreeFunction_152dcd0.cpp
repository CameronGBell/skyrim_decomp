// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152dcd0 Function152dcd0
// Adapted bodies: none
#include "FreeFunction_152dcd0.h"

// Maps a raw shader technique ID to the local blood splatter pass index.
static inline std::uint32_t GetBloodPass_152dcd0(std::uint32_t a_technique)
{
    std::uint32_t pass = 0;
    switch (a_technique) {
    case 0x5c006073u:
        pass = 1;
        break;
    case 0x5c006074u:
        pass = 0;
        break;
    }
    return pass;
}

// Sets up the shader technique and render state for a blood splatter pass.
bool Function152dcd0(BloodSplatterShader_152dcd0* a_shader, std::uint32_t a_technique)
{
    const std::uint32_t pass = GetBloodPass_152dcd0(a_technique);
    const std::uint32_t vs = Helper1589be0(pass);
    const std::uint32_t ps = Helper1589bf0(pass);
    const bool ready = a_shader->BeginTechnique(vs, ps, false);
    if (ready) {
        if (pass == 0) {
            g_shadowState_152dcd0.SetAlphaBlendMode(4);
            g_shadowState_152dcd0.SetDepthMode(0);
        } else if (pass == 1) {
            void* const view = (g_renderTargetIndex_152dcd0 > 0)
                ? g_renderer_152dcd0.renderTargets[g_renderTargetIndex_152dcd0].resourceView
                : g_defaultTextureBlack_152dcd0->GetResourceView();
            g_shadowState_152dcd0.SetPSTexture(3, view);
            g_shadowState_152dcd0.SetPSTextureAddressMode(3, 0);
            g_shadowState_152dcd0.SetPSTextureFilterMode(3, 1);
            g_shadowState_152dcd0.SetAlphaBlendMode(5);
            g_shadowState_152dcd0.SetDepthMode(0);
        }
        a_shader->currentTechnique = pass;
    }
    return ready;
}
