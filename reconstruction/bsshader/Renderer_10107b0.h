// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGraphics, Renderer, SetPerFrameBuffers: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererData, readOnlyDepth, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RendererShadowState: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ResetState, g_shadowState, g_rendererContext, g_perFramePSBuffer, g_perFrameBuffer, unknown00: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

namespace BSGraphics
{
    struct RendererShadowState
    {
        void ResetState();
    };

    struct RendererData
    {
        std::uint8_t unknown00[0x22];  // 00
        bool         readOnlyDepth;    // 22
    };
    static_assert(offsetof(RendererData, readOnlyDepth) == 0x22, "readOnlyDepth offset");

    extern RendererShadowState  g_shadowState;
    extern ID3D11DeviceContext* g_rendererContext;
    extern ID3D11Buffer*        g_perFramePSBuffer;
    extern ID3D11Buffer*        g_perFrameBuffer;

    class Renderer
    {
    public:
        void SetPerFrameBuffers();

        std::uint8_t unknown00[0x10];  // 00
        RendererData data;             // 10
    };
    static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");
}
