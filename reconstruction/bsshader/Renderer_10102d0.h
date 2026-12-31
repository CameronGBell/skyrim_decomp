// Source exposure: mixed (the pinned image listing; the accepted headers bsshader/BSComputeShader_1589d80.h, bsshader/Renderer_1564e30.h, unmapped/support/ID3D11Device.h and bscore/MemoryManager.h, labelled there).
// Code origin: adapted from the accepted unit of 0x100fc10 (bsshader/Renderer_100fc10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kComputeShaderMark, GetByteCode10102d0, SetGroupSize10102d0, kBytesPerRegister, a_shader, a_group, a_registers: GUESS(low)
// BSGraphics::g_device, g_spareConstants33353f0: GUESS(low); the accepted renderer view of 0x100fc10 declares the first as well, but cannot stand beside the renderer used here
// BSGraphics::Renderer, BSGraphics::Renderer::Function10102d0, a_owner: from bsshader/Renderer_1564e30.h, labelled there
// BSGraphics::ComputeShader, BSGraphics::ComputeConstantGroup, BSComputeShader, ShaderFile1589d80, ID3D11Device, CreateComputeShader, MemoryManager, Allocate, Instance, Read, bValid, a_file, byteCodeSize, constantTable, id, shader, traits, constantBuffers, ComputeConstantGroup::buffer, ComputeConstantGroup::data, ComputeConstantGroup::size: from the included headers, labelled there
// computeShader, mark, registers, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsshader/BSComputeShader_1589d80.h"
#include "bsshader/Renderer_1564e30.h"
#include "unmapped/support/ID3D11Device.h"

// Memory that takes the constants of a group without a buffer.
extern std::uint8_t g_spareConstants33353f0[];  // external: 0x33353f0

namespace BSGraphics
{
    extern ID3D11Device* g_device;  // external: 0x3330190
}

// The byte code follows the shader in the same block of memory.
inline std::uint8_t* GetByteCode10102d0(BSGraphics::ComputeShader* a_shader)
{
    return reinterpret_cast<std::uint8_t*>(a_shader + 1);
}

// A shader register holds four numbers of four bytes.
constexpr std::uint32_t kBytesPerRegister = 16;

// Notes how many bytes a group of constants takes. A group without any has no buffer and writes to spare memory.
inline void SetGroupSize10102d0(BSGraphics::ComputeConstantGroup& a_group, std::uint8_t a_registers)
{
    if (a_registers != 0) {
        a_group.size = a_registers * kBytesPerRegister;
    } else {
        a_group.buffer = nullptr;
        a_group.data = g_spareConstants33353f0;
        a_group.size = 0;
    }
}
