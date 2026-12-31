// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Renderer, DispatchCSShader: CRASHLOGGER_PDB(59818@2026.10.24)
// ComputeShader, shader: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// UpdateComputeState, g_rendererContext, g_computeConstantBuffer, unknown00: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

struct ComputeShader
{
    std::uint8_t         unknown00[0x60];  // 00
    ID3D11ComputeShader* shader;           // 60
};
static_assert(offsetof(ComputeShader, shader) == 0x60, "ComputeShader::shader offset");

extern ID3D11DeviceContext* g_rendererContext;
extern ID3D11Buffer*        g_computeConstantBuffer;

void UpdateComputeState(bool a_enable);

class Renderer
{
public:
    void DispatchCSShader(ComputeShader* a_shader, std::uint32_t a_threadGroupCountX, std::uint32_t a_threadGroupCountY, std::uint32_t a_threadGroupCountZ);
};
