// Source exposure: mixed (the sources of the included headers; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none here; the map comes from bscore/BSTHashMap_3c3ec0.h
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, ComputeShader, id, shadersMap: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// Function1589d80, ShaderFile1589d80, a_file, traits, count, i, shader: GUESS(low)
// ShaderFile1589d80::unk00: GUESS(low)
// BSComputeShader: STANDIN EXE_RTTI; partial views with their full base lists
// BSComputeShader::name: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ComputeShader::shader, ID3D11Buffer: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ID3D11ComputeShader: GUESS(low) STANDIN; spelled as the platform headers spell them
// ComputeShader::constantBuffers, ComputeConstantGroup::buffer, ComputeConstantGroup::data: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the names of the vertex and pixel shaders there, whose compute shader has unk00 to unk58 in this place
// ComputeConstantGroup, ComputeConstantGroup::unk00, ComputeConstantGroup::size: GUESS(low)
// ComputeShader::byteCodeSize, ComputeShader::constantTable: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the table is unsigned here, as in the merged bsshader/BSImagespaceShaderWaterFlow_15866b0.h, whose function reads single entries
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3c3ec0.h"
#include "bsshader/Renderer_1564e30.h"
#include "bssystem/BSIOStreamTraits.h"
#include "gamebryo/nimain/NiRefObject_786350.h"

struct ID3D11Buffer;
struct ID3D11ComputeShader;

// An open shader file; partial view.
class ShaderFile1589d80
{
public:
    std::uint64_t    unk00;   // 00
    BSIOStreamTraits traits;  // 08
};

namespace BSGraphics
{
    // A group of constants: the buffer on the device, the memory that the values are written to, and their size in bytes.
    struct ComputeConstantGroup
    {
        std::uint64_t unk00;   // 00
        ID3D11Buffer* buffer;  // 08
        void*         data;    // 10
        std::uint32_t size;    // 18
    };
    static_assert(sizeof(ComputeConstantGroup) == 0x20, "ComputeConstantGroup size");

    // A compiled compute shader; partial view.
    class ComputeShader
    {
    public:
        ComputeConstantGroup constantBuffers[3];  // 00
        ID3D11ComputeShader* shader;              // 60
        std::uint32_t        id;                  // 68
        std::uint32_t        byteCodeSize;        // 6C
        // Filled at run time from the shader's file.
        std::uint8_t         constantTable[32];   // 70, for each constant its place in its group, counted in floats
    };
    static_assert(offsetof(ComputeShader, shader) == 0x60, "ComputeShader::shader offset");
    static_assert(offsetof(ComputeShader, id) == 0x68, "ComputeShader::id offset");
    static_assert(offsetof(ComputeShader, constantTable) == 0x70, "ComputeShader::constantTable offset");
    static_assert(sizeof(ComputeShader) == 0x90, "ComputeShader size");
}

class BSComputeShader : public NiRefObject, public BSReloadShaderI
{
public:
    std::uint32_t Function1589d80(ShaderFile1589d80* a_file);  // compared: 0x1589d80

    const char*                                           name;        // 18
    BSTHashMap<std::uint32_t, BSGraphics::ComputeShader*> shadersMap;  // 20
};
static_assert(sizeof(BSComputeShader) == 0x50, "BSComputeShader size");
