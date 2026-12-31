// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGraphics, Renderer, UnmapDynamicBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// g_rendererContext, g_dynamicBuffers, g_currentDynamicBufferIndex: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

namespace BSGraphics
{
    extern ID3D11DeviceContext* g_rendererContext;
    extern ID3D11Resource*      g_dynamicBuffers[3];
    extern std::uint32_t        g_currentDynamicBufferIndex;

    class Renderer
    {
    public:
        void UnmapDynamicBuffer();
    };
}
