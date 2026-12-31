// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; the sources of the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x100fc10 BSGraphics::Renderer::Function100fc10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_0_o2.cpp:389 (CC0-1.0)
// Adapted bodies: BSGraphics::Renderer::Function100fc10 from momusdigital/f4_decomp@ac7151ed (CC0-1.0), where it is CreateShaderFromStream
// a_stream, a_shader: GUESS(low); as in the merged bsshader/Renderer_1578e50.h
// kVertexShaderMark, vertexShader, mark, size, bufferIndices: GUESS(low); names chosen here
// MemoryManager: from bscore/MemoryManager.h, labelled there
#include "Renderer_100fc10.h"

#include "bscore/MemoryManager.h"

namespace
{
    // The number that stands before each vertex shader in the stream.
    constexpr std::uint32_t kVertexShaderMark = 0x11223344;
}

// Reads one vertex shader from the stream and creates it on the device. Gives nothing when the read before it failed or the mark is missing.
// NOTE: original the BSShader that asks for the shader is passed in but not used.
BSGraphics::VertexShader* BSGraphics::Renderer::Function100fc10(BSIStream* a_stream, BSShader* /*a_shader*/)
{
    VertexShader* vertexShader = nullptr;
    if (a_stream->bValid) {
        std::uint32_t mark;
        a_stream->Read(&mark, sizeof(mark));
        if (mark == kVertexShaderMark) {
            std::uint32_t size;
            a_stream->Read(&size, sizeof(size));
            vertexShader = static_cast<VertexShader*>(MemoryManager::Instance().Allocate(sizeof(VertexShader) + size, 0, false));
            vertexShader->byteCodeSize = size;
            a_stream->Read(&vertexShader->id, sizeof(vertexShader->id));
            a_stream->Read(&vertexShader->shaderDesc, sizeof(vertexShader->shaderDesc));
            a_stream->Read(vertexShader->constantTable, sizeof(vertexShader->constantTable));

            // One place in the shared buffers for each group. The stream has a fourth byte that is not used.
            std::uint8_t bufferIndices[4];
            a_stream->Read(bufferIndices, sizeof(bufferIndices));
            a_stream->Read(vertexShader->GetByteCode(), size);

            vertexShader->constantBuffers[0].Bind(g_constantBuffers3331ab0, bufferIndices[0]);
            vertexShader->constantBuffers[1].Bind(g_constantBuffers3331b50, bufferIndices[1]);
            vertexShader->constantBuffers[2].Bind(g_constantBuffers3331ba0, bufferIndices[2]);

            // NOTE: original the result is dropped; a shader that the device refuses is still handed out.
            g_device->CreateVertexShader(vertexShader->GetByteCode(), size, nullptr, &vertexShader->shader);
        }
    }
    return vertexShader;
}
