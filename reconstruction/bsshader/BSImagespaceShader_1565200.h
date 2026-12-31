// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSImagespaceShader, BSComputeShader: EXE_RTTI STANDIN
// BSImagespaceShader::isComputeShader, BSImagespaceShader::unk1A0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSComputeShader::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSComputeShader::Function1589d80, a_stream: GUESS(low); the name of the merged BSComputeShader_1589d80.h, which gives the stream another type
// LoadShaders, computeShader, a_name, a_size, operator new: GUESS(low)
// unk20, unk090: GUESS(low); placeholders, purpose unknown
// g_shaderStream: GUESS(low); the name of the merged BSShaderManager_14ea2d0.h
// BSShader, BSIStream, NiRefObject, BSReloadShaderI: from the included header, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142860000_d_f2.cpp:29 resembles BSComputeShader::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsshader/BSShader_1578e50.h"

extern BSIStream* g_shaderStream;  // data at 0x3698aa0

// A shader that runs outside of the drawing of geometry.
class BSComputeShader : public NiRefObject, public BSReloadShaderI
{
public:
    explicit BSComputeShader(const char* a_name);  // callee at 0x1589c10
    void ReloadShaders(BSIStream* apStream) override;

    // Shaders come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Loads the compiled shaders from the stream.
    std::uint32_t Function1589d80(BSIStream* a_stream);  // callee at 0x1589d80

    const char*  name;         // 18
    std::uint8_t unk20[0x30];  // 20
};
static_assert(sizeof(BSComputeShader) == 0x50, "BSComputeShader size");

// A shader that works on the whole picture.
class BSImagespaceShader : public BSShader
{
public:
    void LoadShaders();  // compared: 0x1565200

    std::uint8_t     unk090[0x108];    // 090
    BSComputeShader* computeShader;    // 198
    bool             unk1A0;           // 1A0
    bool             isComputeShader;  // 1A1
};
static_assert(offsetof(BSImagespaceShader, computeShader) == 0x198, "BSImagespaceShader::computeShader offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");
