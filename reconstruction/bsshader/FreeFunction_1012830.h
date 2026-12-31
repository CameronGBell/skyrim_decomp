// Source exposure: mixed (the pinned image listing; bsshader/Renderer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CreateConstantBuffers1012830, g_constantBuffers3331a88, g_constantBuffer3331aa8, g_constantBuffers3331c80, g_constantBuffers3331d20: GUESS(low)
// g_constantBuffers3331dc0, g_constantBuffer3331f00, g_constantBuffer3331f08, g_constantBuffer3331f10: GUESS(low)
// g_constantBuffers3331ab0, g_constantBuffers3331b50, g_constantBuffers3331ba0, BSGraphics::g_device: GUESS(low); as in the merged bsshader/Renderer_100fc10.h
// a_desc, a_pool, i: GUESS(low)
// ID3D11Device, ID3D11Buffer, D3D11_BUFFER_DESC, CreateBuffer, BindFlags, ByteWidth, CPUAccessFlags, MiscFlags, StructureByteStride, Usage: from bsshader/Renderer.h, labelled there
// kUsageDynamic, kBindConstantBuffer, kCpuAccessWrite, kRegisterSize, desc, CreatePool: GUESS(low)
#pragma once

#include <cstdint>

#include "bsshader/Renderer.h"

namespace BSGraphics
{
    extern ID3D11Device* g_device;  // 0x3330190
}

extern ID3D11Buffer* g_constantBuffers3331a88[4];   // 0x3331a88
extern ID3D11Buffer* g_constantBuffer3331aa8;       // 0x3331aa8
extern ID3D11Buffer* g_constantBuffers3331ab0[20];  // 0x3331ab0
extern ID3D11Buffer* g_constantBuffers3331b50[10];  // 0x3331b50
extern ID3D11Buffer* g_constantBuffers3331ba0[28];  // 0x3331ba0
extern ID3D11Buffer* g_constantBuffers3331c80[20];  // 0x3331c80
extern ID3D11Buffer* g_constantBuffers3331d20[20];  // 0x3331d20
extern ID3D11Buffer* g_constantBuffers3331dc0[40];  // 0x3331dc0
extern ID3D11Buffer* g_constantBuffer3331f00;       // 0x3331f00
extern ID3D11Buffer* g_constantBuffer3331f08;       // 0x3331f08
extern ID3D11Buffer* g_constantBuffer3331f10;       // 0x3331f10

void CreateConstantBuffers1012830();  // 0x1012830
