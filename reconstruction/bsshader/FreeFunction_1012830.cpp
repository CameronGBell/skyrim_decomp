// Source exposure: mixed (the pinned image listing; bsshader/Renderer.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1012830 CreateConstantBuffers1012830
// CI hash: 0x1012830 ?CreateConstantBuffers1012830@@YAXXZ
// Labels: in the header of the same name.
#include "FreeFunction_1012830.h"

namespace
{
    constexpr std::uint32_t kUsageDynamic = 2;
    constexpr std::uint32_t kBindConstantBuffer = 4;
    constexpr std::uint32_t kCpuAccessWrite = 0x10000;
    constexpr std::uint32_t kRegisterSize = 16;  // bytes of one constant register

    // Fills the places of a pool with buffers of one to N - 1 registers.
    template <std::uint32_t N>
    inline void CreatePool(D3D11_BUFFER_DESC& a_desc, ID3D11Buffer* (&a_pool)[N])
    {
        // Place 0 stands for no buffer.
        for (std::uint32_t i = 1; i < N; ++i) {
            a_desc.ByteWidth = i * kRegisterSize;
            BSGraphics::g_device->CreateBuffer(&a_desc, nullptr, &a_pool[i]);
        }
    }
}

// 0x1012830
// Guess: creates the shared dynamic constant buffers of the renderer.
void CreateConstantBuffers1012830()
{
    D3D11_BUFFER_DESC desc;  // dynamic, written by the CPU
    desc.Usage = kUsageDynamic;
    desc.BindFlags = kBindConstantBuffer;
    desc.CPUAccessFlags = kCpuAccessWrite;
    desc.MiscFlags = 0;
    desc.StructureByteStride = 0;
    desc.ByteWidth = 0xF00;
    for (std::uint32_t i = 0; i < 4; ++i) {
        BSGraphics::g_device->CreateBuffer(&desc, nullptr, &g_constantBuffers3331a88[i]);
    }

    CreatePool(desc, g_constantBuffers3331ab0);
    CreatePool(desc, g_constantBuffers3331b50);
    CreatePool(desc, g_constantBuffers3331ba0);
    CreatePool(desc, g_constantBuffers3331c80);
    CreatePool(desc, g_constantBuffers3331d20);
    CreatePool(desc, g_constantBuffers3331dc0);

    desc.ByteWidth = 0x10;
    BSGraphics::g_device->CreateBuffer(&desc, nullptr, &g_constantBuffer3331aa8);
    desc.ByteWidth = 0x240;
    BSGraphics::g_device->CreateBuffer(&desc, nullptr, &g_constantBuffer3331f00);
    desc.ByteWidth = 0x2D0;
    BSGraphics::g_device->CreateBuffer(&desc, nullptr, &g_constantBuffer3331f08);
    desc.ByteWidth = 0x10;
    BSGraphics::g_device->CreateBuffer(&desc, nullptr, &g_constantBuffer3331f10);
}
