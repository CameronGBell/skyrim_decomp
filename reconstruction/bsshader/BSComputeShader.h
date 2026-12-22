// Source exposure: mixed (community headers; sibling decompilation through NiPointer.h; pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::~NiRefObject from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11, MIT. The same body also appears in powerof3/CommonLibSSE@654e55f src/RE/N/NiRefObject.cpp:11 (GPL-3.0). No code was adapted from the fork.
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSComputeShader, BSReloadShaderI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ShaderEntry, ShaderTableTail: GUESS(low) STANDIN; the hash table that maps a key to its compiled shader
#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../gamebryo/nimain/NiPointer.h"

// The compared deleting destructor includes the reference-counted base cleanup.
inline NiRefObject::~NiRefObject()
{
    // The live-object counter is shared across engine threads.
    _InterlockedDecrement(&ms_totalObjects);
}

struct ShaderEntry { std::uint32_t key; void* value; ShaderEntry* next; };
struct ShaderTableTail { ~ShaderTableTail(); std::uint32_t unknown00,capacity,freeCount,good; ShaderEntry* sentinel; std::uint64_t allocatorState; ShaderEntry* entries; };
class BSReloadShaderI { public: virtual void ReloadShaders(void*)=0; };
class BSComputeShader : public NiRefObject, public BSReloadShaderI { public: BSComputeShader(); ~BSComputeShader() override; void ReloadShaders(void*) override; virtual void Dispatch(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t); const char* name; std::uint64_t tableUnknown00; ShaderTableTail table; };
static_assert(sizeof(BSComputeShader)==0x50,"compute shader size");
void ReleaseShaderName(const char*);

// Renderer, BindComputeShader, ShaderFormat: GUESS(low)
// RendererState, ShaderErrorFormat: GUESS(low) STANDIN
struct RendererState;
extern RendererState Renderer;
extern const char ShaderErrorFormat[];
void BindComputeShader(RendererState*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
int ShaderFormat(char*, std::size_t, const char*, ...);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char*);

