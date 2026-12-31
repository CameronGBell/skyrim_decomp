// Source exposure: mixed (community declarations; CrashLogger PDB names; Microsoft DirectXMath, public MIT source; the pinned image listing; the declarations and short helpers of Renderer_1008c40.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// 0x15419a0 ReflectionsRayTracingHelper_15419a0::RenderReflections
// CI hash: 0x15419a0 ?RenderReflections@ReflectionsRayTracingHelper_15419a0@@QEAAHHH@Z
// Adapted bodies: none
#include "ReflectionsRayTracingHelper_15419a0.h"

namespace
{
    constexpr std::uint32_t kTargetMode = 3;  // guess
    constexpr std::uint32_t kInputCount = 5;
    constexpr std::uint32_t kClamp = 0;
    constexpr std::uint32_t kPoint = 0;
    constexpr std::uint32_t kBilinear = 1;

    // Binds a depth buffer to a pixel shader slot. When the slot changes, the depth target is also set to be bound read-only.
    inline void SetDepthTexture(std::uint32_t a_slot, std::int32_t a_depthTarget)
    {
        ID3D11ShaderResourceView* view =
            a_depthTarget == kNone ? nullptr : BSGraphics::g_renderer.data.depthStencils[a_depthTarget].depthSRV;
        if (BSGraphics::g_shadowState.psResourceViews[a_slot] != view) {
            BSGraphics::g_shadowState.psResourceViews[a_slot] = view;
            BSGraphics::g_shadowState.psResourceModifiedBits |= 1u << a_slot;
            BSGraphics::g_renderer.data.readOnlyDepth = true;
            BSGraphics::g_shadowState.unknown00 |= BSGraphics::RendererShadowState::DIRTY_RENDERTARGET;
        }
    }
}

// Traces the reflections of a_source into the raw reflection target. Returns a_source when the pass is off, else 0.
// The second argument is passed by the caller but not used here.
std::int32_t ReflectionsRayTracingHelper_15419a0::RenderReflections(std::int32_t a_source, std::int32_t)
{
    if (!enabled) {
        return a_source;
    }

    RayTracingConstants_15419a0 constants;
    constants.param0 = g_rayTracingSetting0.data.f;
    constants.param1 = g_rayTracingSetting1.data.f;
    constants.param2 = g_rayTracingSetting2.data.f;
    constants.inverseParam0 = 1.0f / g_rayTracingSetting0.data.f;
    const ViewData* view = g_graphicsState.GetViewData(g_reflectionCamera, false);
    DirectX::XMStoreFloat3(&constants.viewSpaceUp, DirectX::XMVector3Transform(DirectX::g_XMIdentityR2, view->viewMat));
    constants.unk1C = 0.0f;
    shader->SetConstants(&constants);

    g_renderTargetManager.SetRenderTarget(0, kSSRRaw, kTargetMode, true);
    g_renderTargetManager.SetRenderTarget(1, kNone, kTargetMode, true);
    BSGraphics::g_renderer.UpdateRenderTargetsAndStates(true);

    BSGraphics::g_shadowState.SetTexture(0, BSGraphics::g_renderer.data.renderTargets[maskTarget].SRV);
    BSGraphics::g_shadowState.SetTextureAddressMode(0, kClamp);
    BSGraphics::g_shadowState.SetTextureFilterMode(0, kPoint);
    BSGraphics::g_shadowState.SetTexture(1, BSGraphics::g_renderer.data.renderTargets[a_source].SRV);
    BSGraphics::g_shadowState.SetTextureAddressMode(1, kClamp);
    BSGraphics::g_shadowState.SetTextureFilterMode(1, kBilinear);
    SetDepthTexture(2, g_renderTargetManager.GetDepthStencilTarget_MAIN());
    BSGraphics::g_shadowState.SetTextureAddressMode(2, kClamp);
    BSGraphics::g_shadowState.SetTextureFilterMode(2, kPoint);
    BSGraphics::g_shadowState.SetTexture(3, BSGraphics::g_renderer.data.renderTargets[kMainOnlyAlpha].SRV);
    BSGraphics::g_shadowState.SetTextureAddressMode(3, kClamp);
    BSGraphics::g_shadowState.SetTextureFilterMode(3, kBilinear);

    shader->Render(nullptr);
    rendered = true;

    g_renderTargetManager.SetRenderTarget(0, kNone, kTargetMode, true);
    for (std::uint32_t slot = 0; slot < kInputCount; ++slot) {
        BSGraphics::g_shadowState.SetTexture(slot, nullptr);
    }
    BSGraphics::g_renderer.UpdateRenderTargetsAndStates(true);
    return 0;
}
