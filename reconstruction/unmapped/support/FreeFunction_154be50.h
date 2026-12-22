// Source exposure: mixed (community headers; CrashLogger PDB names; repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function154be50, a_buffer, a_matrix, a_space, ConstantBuffer154be50, buffer, data, D3DXMATRIX, a_out, a_in, unk00, g_currentVertexShader, g_currentPixelShader, kEyePositionSlot, kModelSpace, kEyePositionOffset: GUESS(low) STANDIN
// VertexShader, PixelShader, constantTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// D3DXVec3TransformCoord: CRASHLOGGER_PDB(59818@2026.10.24); the name of the import thunk
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1546c90.h"

// A mapped shader constant buffer.
struct ConstantBuffer154be50
{
    void*  buffer;  // 00
    float* data;    // 08
};

struct D3DXMATRIX;

extern "C" NiPoint3* D3DXVec3TransformCoord(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);  // import thunk at 0x15a9ca2

namespace BSGraphics
{
    // A partial view of a vertex shader, up to its constant offset table.
    struct VertexShader
    {
        std::uint8_t unk00[0x50];
        std::uint8_t constantTable[0x14];  // 50
    };

    // A partial view of a pixel shader, up to its constant offset table.
    struct PixelShader
    {
        std::uint8_t unk00[0x40];
        std::uint8_t constantTable[0x40];  // 40
    };
}

extern BSGraphics::VertexShader* g_currentVertexShader;  // external: 0x20cff48
extern BSGraphics::PixelShader*  g_currentPixelShader;   // external: 0x20cff50

// Index of the eye position in the vertex shader's constant offset table.
constexpr std::uint32_t kEyePositionSlot = 2;
// The space value that asks for the eye position in model space.
constexpr std::uint32_t kModelSpace = 1;
// Offset of the eye position within the accumulator's unnamed bytes.
constexpr std::size_t kEyePositionOffset = 0x18;

// Writes the eye position constant, either moved into model space or relative to the stored position.
void Function154be50(ConstantBuffer154be50& a_buffer, const D3DXMATRIX* a_matrix, std::uint32_t a_space);
