// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer, ClearRenderTargetViewNone: CRASHLOGGER_PDB(59818@2026.10.24)
// RenderTargetData, texture, textureCopy, RTV, SRV, SRVCopy, UAV, RenderTargetManager, RendererData, renderTargets, clearColor, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCurrentRenderTarget, g_rendererContext, g_renderTargetManager, unknown00, unknown1FA8: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

namespace BSGraphics
{
    struct RenderTargetData
    {
        ID3D11Texture2D*           texture;      // 00
        ID3D11Texture2D*           textureCopy;  // 08
        ID3D11RenderTargetView*    RTV;          // 10
        ID3D11ShaderResourceView*  SRV;          // 18
        ID3D11ShaderResourceView*  SRVCopy;      // 20
        ID3D11UnorderedAccessView* UAV;          // 28
    };
    static_assert(sizeof(RenderTargetData) == 0x30, "RenderTargetData size");

    struct RendererData
    {
        std::uint8_t     unknown00[0x0A48];    // 0000
        RenderTargetData renderTargets[114];   // 0A48
        std::uint8_t     unknown1FA8[0x820];   // 1FA8
        float            clearColor[4];        // 27C8
    };
    static_assert(offsetof(RendererData, renderTargets) == 0x0A48, "renderTargets offset");
    static_assert(offsetof(RendererData, clearColor) == 0x27C8, "clearColor offset");

    class RenderTargetManager
    {
    public:
        std::int32_t GetCurrentRenderTarget();
    };

    extern ID3D11DeviceContext* g_rendererContext;
    extern RenderTargetManager  g_renderTargetManager;

    class Renderer
    {
    public:
        void ClearRenderTargetViewNone();

        std::uint8_t unknown00[0x10];  // 00
        RendererData data;             // 10
    };
    static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");
}
