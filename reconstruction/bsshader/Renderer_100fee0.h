// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSGraphics, Renderer, Renderer_SetShader: CRASHLOGGER_PDB(59818@2026.10.24)
// VertexShader, id, shader, RendererShadowState, stateUpdateFlags, currentVertexShader, DIRTY_VERTEX_DESC: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_rendererContext, g_shadowState, unknown04: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

namespace BSGraphics
{
    constexpr std::uint32_t DIRTY_VERTEX_DESC = 0x400;

    struct VertexShader
    {
        std::uint32_t       id;      // 00
        ID3D11VertexShader* shader;  // 08
    };
    static_assert(offsetof(VertexShader, shader) == 0x08, "VertexShader::shader offset");

    struct RendererShadowState
    {
        std::uint32_t stateUpdateFlags;     // 000
        std::uint8_t  unknown04[0x344];     // 004
        VertexShader* currentVertexShader;  // 348
    };
    static_assert(offsetof(RendererShadowState, currentVertexShader) == 0x348, "currentVertexShader offset");

    extern ID3D11DeviceContext* g_rendererContext;
    extern RendererShadowState  g_shadowState;

    class Renderer
    {
    public:
        void Renderer_SetShader(VertexShader* a_shader);
    };
}
