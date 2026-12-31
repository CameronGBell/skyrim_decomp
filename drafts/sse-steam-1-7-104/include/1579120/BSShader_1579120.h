// Source exposure: mixed (community declarations read through declaration lines only; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSShader, NiRefObject, BSShader::vertexShaders, BSShader::pixelShaders, BSShader::fxpFilename, BSGraphics, BSGraphics::VertexShader, BSGraphics::PixelShader, BSGraphics::VertexShader::shader, BSGraphics::PixelShader::shader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBoneMatrixSetterI, BSReloadShaderI, BSShader::shaderType, BSGraphics::Renderer, BSGraphics::Renderer::Renderer_SetShader, BSGraphics::Renderer::Renderer_SetPixelShader: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShader::Function1579120, a_vertexId, a_pixelId, a_skipPixelShader, BSGraphics::VertexShader::id, BSGraphics::PixelShader::id, ShaderMap1579120, ShaderMap1579120::Entry, ShaderMap1579120::Entry::shader, ShaderMap1579120::Entry::next, ShaderMap1579120::Find, ShaderMap1579120::unk00, ShaderMap1579120::unk08, ShaderMap1579120::capacity, ShaderMap1579120::freeCount, ShaderMap1579120::goodCount, ShaderMap1579120::sentinel, ShaderMap1579120::unk20, ShaderMap1579120::entries, a_id, a_shader, NiRefObject::refCount, NiRefObject::unk0C, g_renderer3331f40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ID3D11PixelShader;
struct ID3D11VertexShader;

namespace BSGraphics
{
    struct VertexShader
    {
        // 00
        std::uint32_t id;
        // 08
        ID3D11VertexShader* shader;
    };

    struct PixelShader
    {
        // 00
        std::uint32_t id;
        // 08
        ID3D11PixelShader* shader;
    };

    class Renderer
    {
    public:
        void Renderer_SetShader(VertexShader* a_shader);           // callee
        void Renderer_SetPixelShader(PixelShader* a_shader);       // callee
    };
}

extern BSGraphics::Renderer g_renderer3331f40;

// A shader table keyed by the shader id: open hashing over a power-of-two entry array whose
// collision chains end at the sentinel.
template <class T>
class ShaderMap1579120
{
public:
    struct Entry
    {
        // 00
        T* shader;
        // 08, null while the slot is free
        Entry* next;
    };

    // Finds the shader with the id a_id; a_shader is written only when one is found.
    bool Find(std::uint32_t a_id, T*& a_shader) const
    {
        bool found = false;
        if (entries) {
            const Entry* entry = &entries[a_id & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->shader->id == a_id) {
                        a_shader = entry->shader;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    // 14
    std::uint32_t goodCount;
    // 18
    Entry* sentinel;
    // 20
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(sizeof(ShaderMap1579120<BSGraphics::VertexShader>) == 0x30, "a shader table is 0x30 bytes");

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI();  // 00
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    // Binds the vertex shader a_vertexId and, unless a_skipPixelShader, the pixel shader
    // a_pixelId; when a_skipPixelShader the pixel stage is cleared. False when a shader is missing.
    bool Function1579120(std::uint32_t a_vertexId, std::uint32_t a_pixelId, bool a_skipPixelShader);  // compared: 0x1579120

    // 20
    std::uint64_t shaderType;
    // 28
    ShaderMap1579120<BSGraphics::VertexShader> vertexShaders;
    // 58
    ShaderMap1579120<BSGraphics::PixelShader> pixelShaders;
    // 88
    const char* fxpFilename;
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "vertexShaders sit at 0x28");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "pixelShaders sit at 0x58");
static_assert(sizeof(BSShader) == 0x90, "BSShader is 0x90 bytes");
