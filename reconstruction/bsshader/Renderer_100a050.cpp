// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x100a050 Renderer_100a050::UpdateRenderTargetsAndStates
// CI hash: 0x100a050 ?UpdateRenderTargetsAndStates@Renderer_100a050@@QEAAX_N@Z
// Adapted bodies: none
#include "Renderer_100a050.h"

// Hand every render-target, depth, raster, viewport and blend state that changed to the device context.
void Renderer_100a050::UpdateRenderTargetsAndStates(bool a_isCompute)
{
    if (g_shadowState_100a050.stateUpdateFlags & RendererShadowState_100a050::DIRTY_RENDERTARGET) {
        ID3D11RenderTargetView* views[8];
        ID3D11DepthStencilView* depthView = nullptr;
        std::uint32_t           viewCount;

        if (g_shadowState_100a050.cubeMapRenderTarget != -1) {
            viewCount = 1;
            views[0] = g_rendererData_100a050->cubemapRenderTargets[g_shadowState_100a050.cubeMapRenderTarget].cubeSideRTV[g_shadowState_100a050.cubeMapRenderTargetView];
            if (g_shadowState_100a050.setCubeMapRenderTargetMode == SRTM_CLEAR) {
                g_rendererContext_100a050->ClearRenderTargetView(views[0], g_rendererData_100a050->clearColor);
                g_shadowState_100a050.setCubeMapRenderTargetMode = SRTM_NO_CLEAR;
            }
        } else {
            for (viewCount = 0; viewCount < 8; ++viewCount) {
                if (g_shadowState_100a050.renderTargets[viewCount] == -1) {
                    break;
                }
                views[viewCount] = data.renderTargets[g_shadowState_100a050.renderTargets[viewCount]].RTV;
                if (g_shadowState_100a050.setRenderTargetMode[viewCount] == SRTM_CLEAR) {
                    g_rendererContext_100a050->ClearRenderTargetView(views[viewCount], data.clearColor);
                    g_shadowState_100a050.setRenderTargetMode[viewCount] = SRTM_NO_CLEAR;
                }
            }
        }

        if (g_shadowState_100a050.setDepthStencilMode == SRTM_CLEAR) {
            data.readOnlyDepth = false;
        }

        if (g_shadowState_100a050.depthStencil != -1) {
            if (data.readOnlyDepth) {
                depthView = data.depthStencils[g_shadowState_100a050.depthStencil].readOnlyViews[g_shadowState_100a050.depthStencilSlice];
            } else {
                depthView = data.depthStencils[g_shadowState_100a050.depthStencil].views[g_shadowState_100a050.depthStencilSlice];
            }

            if (depthView) {
                std::uint32_t clearFlags = 0;
                if (g_shadowState_100a050.setDepthStencilMode == SRTM_CLEAR) {
                    clearFlags = CLEAR_DEPTH | CLEAR_STENCIL;
                } else if (g_shadowState_100a050.setDepthStencilMode == SRTM_CLEAR_DEPTH) {
                    clearFlags = CLEAR_DEPTH;
                } else if (g_shadowState_100a050.setDepthStencilMode == SRTM_CLEAR_STENCIL) {
                    clearFlags = CLEAR_STENCIL;
                }
                if (clearFlags) {
                    g_rendererContext_100a050->ClearDepthStencilView(depthView, clearFlags, 1.0f, 0);
                    g_shadowState_100a050.setDepthStencilMode = SRTM_NO_CLEAR;
                }
            }
        }

        g_rendererContext_100a050->OMSetRenderTargets(viewCount, views, depthView);
    }

    if (!a_isCompute) {
        if (g_shadowState_100a050.stateUpdateFlags & (RendererShadowState_100a050::DIRTY_DEPTH_MODE | RendererShadowState_100a050::DIRTY_DEPTH_STENCILREF_MODE)) {
            g_rendererContext_100a050->OMSetDepthStencilState(
                g_depthStencilStates_100a050[g_shadowState_100a050.depthStencilDepthMode][g_shadowState_100a050.depthStencilStencilMode], g_shadowState_100a050.stencilRef);
        }

        if (g_shadowState_100a050.stateUpdateFlags & (RendererShadowState_100a050::DIRTY_RASTER_FILL_MODE | RendererShadowState_100a050::DIRTY_RASTER_CULL_MODE |
                                                       RendererShadowState_100a050::DIRTY_RASTER_DEPTH_BIAS | RendererShadowState_100a050::DIRTY_RASTER_SCISSOR)) {
            g_rendererContext_100a050->RSSetState(
                g_rasterStates_100a050[g_shadowState_100a050.rasterStateFillMode][g_shadowState_100a050.rasterStateCullMode][g_shadowState_100a050.rasterStateDepthBiasMode][g_shadowState_100a050.rasterStateScissorMode]);

            if (g_shadowState_100a050.stateUpdateFlags & RendererShadowState_100a050::DIRTY_RASTER_DEPTH_BIAS) {
                RendererShadowState_100a050& state = g_shadowState_100a050;
                if (state.viewport.minDepth != state.viewNear || state.viewport.maxDepth != state.viewFar) {
                    state.viewport.minDepth = state.viewNear;
                    state.viewport.maxDepth = state.viewFar;
                    state.stateUpdateFlags |= RendererShadowState_100a050::DIRTY_VIEWPORT;
                }
                if (state.rasterStateDepthBiasMode) {
                    state.viewport.maxDepth -= g_depthBiasFactors_100a050[state.rasterStateDepthBiasMode];
                    state.stateUpdateFlags |= RendererShadowState_100a050::DIRTY_VIEWPORT;
                }
            }
        }

        if (g_shadowState_100a050.stateUpdateFlags & RendererShadowState_100a050::DIRTY_VIEWPORT) {
            g_rendererContext_100a050->RSSetViewports(1, &g_shadowState_100a050.viewport);
        }

        if (g_shadowState_100a050.stateUpdateFlags & RendererShadowState_100a050::DIRTY_ALPHA_BLEND) {
            g_rendererContext_100a050->OMSetBlendState(
                g_blendStates_100a050[g_shadowState_100a050.alphaBlendMode][g_shadowState_100a050.alphaBlendAlphaToCoverage][g_shadowState_100a050.alphaBlendWriteMode][g_shadowState_100a050.blendStateVariant],
                g_shadowState_100a050.blendFactor, 0xFFFFFFFF);
        }
    }
}
