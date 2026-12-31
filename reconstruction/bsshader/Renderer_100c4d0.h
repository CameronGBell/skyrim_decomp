// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Renderer, vertexBuffer, indexBuffer, vertexDesc, refCount, rawVertexData, rawIndexData, ID3D11Buffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); the member names are those of the TriShape there
// Renderer::GetParticleShape: GUESS(low); the name the merged bsshader/BSBatchRenderer_155f050.h gives this address
// g_particleIndexBuffer, g_stripParticleIndexBuffer: GUESS(low); the names of the merged bsshader/FreeFunction_1012ab0.h, whose function fills the second one with the corners of the quads
// DynamicTriShape, dataOffset, dataSize, kNoDataOffset: GUESS(low); the names of the merged bsshader/Renderer_100b530.h, whose view has a member where this one has padding
// particleShape, kParticlesVertexDesc: GUESS(low); the second as in the merged gamebryo/niparticle/NiParticles_f04cc0.h
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11Buffer;

namespace BSGraphics
{
    constexpr std::uint64_t kParticlesVertexDesc = 0x0840200004000051;
    constexpr std::uint32_t kNoDataOffset = 0xFFFFFFFF;

    // The buffers of a shape whose vertices can change.
    struct DynamicTriShape
    {
        ID3D11Buffer*  vertexBuffer;   // 00
        ID3D11Buffer*  indexBuffer;    // 08
        std::uint64_t  vertexDesc;     // 10
        std::uint32_t  dataOffset;     // 18
        std::uint32_t  dataSize;       // 1C
        std::uint32_t  refCount;       // 20
        std::uint8_t*  rawVertexData;  // 28
        std::uint16_t* rawIndexData;   // 30
    };
    static_assert(offsetof(DynamicTriShape, rawVertexData) == 0x28, "DynamicTriShape::rawVertexData offset");
    static_assert(sizeof(DynamicTriShape) == 0x38, "DynamicTriShape size");

    extern ID3D11Buffer* g_particleIndexBuffer;       // 0x33301c0
    extern ID3D11Buffer* g_stripParticleIndexBuffer;  // 0x33301c8

    // No data members: partial view. The merged BSBatchRenderer_155f050.h declares the result as a TriShape, which starts with the same three members.
    class Renderer
    {
    public:
        DynamicTriShape* GetParticleShape();  // compared: 0x100c4d0
    };
}
