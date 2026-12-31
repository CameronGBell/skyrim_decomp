// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGraphics, Renderer, Renderer_SetPixelShader: CRASHLOGGER_PDB(59818@2026.10.24)
// PixelShader, id, shader, RendererShadowState, currentPixelShader: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_rendererContext, g_shadowState, unknown00: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

namespace BSGraphics
{
    struct PixelShader
    {
        std::uint32_t      id;      // 00
        ID3D11PixelShader* shader;  // 08
    };
    static_assert(offsetof(PixelShader, shader) == 0x08, "PixelShader::shader offset");

    struct RendererShadowState
    {
        std::uint8_t unknown00[0x350];    // 000
        PixelShader* currentPixelShader;  // 350
    };
    static_assert(offsetof(RendererShadowState, currentPixelShader) == 0x350, "currentPixelShader offset");

    extern ID3D11DeviceContext* g_rendererContext;
    extern RendererShadowState  g_shadowState;

    class Renderer
    {
    public:
        void Renderer_SetPixelShader(PixelShader* a_shader);
    };
}
