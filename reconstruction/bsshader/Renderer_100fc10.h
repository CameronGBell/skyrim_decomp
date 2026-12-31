// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the sources of the included headers; the pinned image listing).
// Code origin: declarations after the community headers and the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::ConstantGroup, buffer, data, BSGraphics::VertexShader, id, shader, byteCodeSize, constantBuffers, shaderDesc, constantTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIStream, BSTIOStream::TIStream, BSTIOStream::TIStream::~TIStream, Traits: EXE_RTTI; the same text as in the merged bsshader/BSShader_1578e50.h, whose shader structures are shorter views and cannot stand beside these; the stream headers in bssystem/ have other traits, without Read and bValid
// ID3D11Device, CreateVertexShader, ID3D11Buffer, ID3D11ClassLinkage, ID3D11VertexShader, a_classLinkage, a_vertexShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); order and parameters as in the platform's public headers
// ConstantGroup::Bind, VertexShader::GetByteCode, a_pool, a_index, a_byteCode, a_byteCodeLength, Slot<number>: GUESS(low); names chosen here
// BSGraphics::g_device: GUESS(low); as in the merged bsshader/Renderer_100c980.h
// g_constantBuffers3331ab0, g_constantBuffers3331b50, g_constantBuffers3331ba0, g_spareConstants3334ab0: GUESS(low); the merged unmapped/support/FreeFunction_10130f0.h has the first three as g_table<address> without a type; the third has 28 places, as many as 0x10114c0 searches
// BSGraphics::Renderer, BSGraphics::Renderer::Function100fc10, BSShader: from bsshader/Renderer_1578e50.h; BSIOStreamTraits: from bssystem/BSIOStreamTraits.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/Renderer_1578e50.h"
#include "bssystem/BSIOStreamTraits.h"

struct ID3D11Buffer;
struct ID3D11ClassLinkage;
struct ID3D11VertexShader;

namespace BSTIOStream
{
    // A stream whose state is in its traits.
    template <class Traits>
    class TIStream : public Traits
    {
    public:
        virtual ~TIStream();  // 00
    };
}

// The stream that game data is read from.
class BSIStream : public BSTIOStream::TIStream<BSIOStreamTraits>
{
};
static_assert(sizeof(BSIStream) == 0x20, "BSIStream size");

// The graphics device. Partial view: the functions before the one that is used are named by their number, the ones after it are left out.
struct ID3D11Device
{
    virtual void Slot00() = 0;  // 00
    virtual void Slot01() = 0;  // 01
    virtual void Slot02() = 0;  // 02
    virtual void Slot03() = 0;  // 03
    virtual void Slot04() = 0;  // 04
    virtual void Slot05() = 0;  // 05
    virtual void Slot06() = 0;  // 06
    virtual void Slot07() = 0;  // 07
    virtual void Slot08() = 0;  // 08
    virtual void Slot09() = 0;  // 09
    virtual void Slot0A() = 0;  // 0A
    virtual void Slot0B() = 0;  // 0B
    virtual long CreateVertexShader(const void* a_byteCode, std::size_t a_byteCodeLength, ID3D11ClassLinkage* a_classLinkage, ID3D11VertexShader** a_vertexShader) = 0;  // 0C
};

// Shared constant buffers for each of the three groups of a vertex shader. Place 0 stands for no buffer.
extern ID3D11Buffer* g_constantBuffers3331ab0[20];  // external: 0x3331ab0
extern ID3D11Buffer* g_constantBuffers3331b50[10];  // external: 0x3331b50
extern ID3D11Buffer* g_constantBuffers3331ba0[28];  // external: 0x3331ba0

// Memory that takes the constants of a group without a buffer.
extern std::uint8_t g_spareConstants3334ab0[];  // external: 0x3334ab0

namespace BSGraphics
{
    extern ID3D11Device* g_device;  // external: 0x3330190

    // One group of shader constants: the buffer on the device and the memory they are written to.
    struct ConstantGroup
    {
        // Takes a shared buffer. A group without one writes its constants to spare memory.
        void Bind(ID3D11Buffer* const* a_pool, std::uint8_t a_index)
        {
            if (a_index != 0) {
                buffer = a_pool[a_index];
            } else {
                buffer = nullptr;
                data = g_spareConstants3334ab0;
            }
        }

        ID3D11Buffer* buffer;  // 00
        void*         data;    // 08
    };
    static_assert(sizeof(ConstantGroup) == 0x10, "ConstantGroup size");

    // A vertex shader. Its byte code follows it in the same block of memory.
    struct VertexShader
    {
        std::uint8_t*       GetByteCode() { return reinterpret_cast<std::uint8_t*>(this + 1); }
        const std::uint8_t* GetByteCode() const { return reinterpret_cast<const std::uint8_t*>(this + 1); }

        std::uint32_t       id;                  // 00
        ID3D11VertexShader* shader;              // 08
        std::uint32_t       byteCodeSize;        // 10
        ConstantGroup       constantBuffers[3];  // 18
        std::uint64_t       shaderDesc;          // 48
        std::int8_t         constantTable[20];   // 50
    };
    static_assert(offsetof(VertexShader, constantBuffers) == 0x18, "VertexShader::constantBuffers offset");
    static_assert(offsetof(VertexShader, constantTable) == 0x50, "VertexShader::constantTable offset");
    static_assert(sizeof(VertexShader) == 0x68, "VertexShader size");
}
