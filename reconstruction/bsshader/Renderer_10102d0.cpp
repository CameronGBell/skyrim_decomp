// Source exposure: mixed (the pinned image listing; the accepted headers bsshader/BSComputeShader_1589d80.h, bsshader/Renderer_1564e30.h, unmapped/support/ID3D11Device.h and bscore/MemoryManager.h, labelled there).
// Code origin: adapted from the accepted unit of 0x100fc10 (bsshader/Renderer_100fc10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10102d0 BSGraphics::Renderer::Function10102d0
// CI hash: 0x10102d0 ?Function10102d0@Renderer@BSGraphics@@QEAAPEAVComputeShader@2@PEAVShaderFile1589d80@@PEAVBSComputeShader@@@Z
// Adapted bodies: BSGraphics::Renderer::Function10102d0 from the accepted bsshader/Renderer_100fc10.cpp (0x100fc10).
#include "Renderer_10102d0.h"

namespace
{
    // The number that stands before each compute shader in the stream; the merged reader of the vertex shaders expects the same one.
    constexpr std::uint32_t kComputeShaderMark = 0x11223344;
}

// Reads a compute shader from the stream and makes it on the device. Returns null when the stream is not valid or the mark is missing.
BSGraphics::ComputeShader* BSGraphics::Renderer::Function10102d0(ShaderFile1589d80* a_file, BSComputeShader* /*a_owner*/)
{
    ComputeShader* computeShader = nullptr;
    if (a_file->traits.bValid) {
        std::uint32_t mark;
        a_file->traits.Read(&mark, sizeof(mark));
        if (mark == kComputeShaderMark) {
            std::uint32_t size;
            a_file->traits.Read(&size, sizeof(size));
            computeShader = static_cast<ComputeShader*>(MemoryManager::Instance().Allocate(sizeof(ComputeShader) + size, 0, false));
            computeShader->byteCodeSize = size;
            a_file->traits.Read(&computeShader->id, sizeof(computeShader->id));
            // The places of all constants in their groups; the stream has the table in the same form.
            a_file->traits.Read(computeShader->constantTable, sizeof(computeShader->constantTable));

            // The number of registers of each group. The stream has a fourth byte that is not used.
            std::uint8_t registers[4];
            a_file->traits.Read(registers, sizeof(registers));
            a_file->traits.Read(GetByteCode10102d0(computeShader), size);

            SetGroupSize10102d0(computeShader->constantBuffers[0], registers[0]);
            SetGroupSize10102d0(computeShader->constantBuffers[1], registers[1]);
            SetGroupSize10102d0(computeShader->constantBuffers[2], registers[2]);

            // NOTE: original does not look at the result; a shader that the device refuses is still handed out.
            g_device->CreateComputeShader(GetByteCode10102d0(computeShader), size, nullptr, &computeShader->shader);
        }
    }
    return computeShader;
}
