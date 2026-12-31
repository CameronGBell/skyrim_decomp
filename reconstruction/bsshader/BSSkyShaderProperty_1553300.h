// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSkyShaderProperty, BSSkyShaderProperty::PostLinkObject, BSSkyShaderProperty::~BSSkyShaderProperty, BSSkyShaderProperty::GetRTTI, BSSkyShaderProperty::CreateClone, BSSkyShaderProperty::LoadBinary, BSSkyShaderProperty::LinkObject, BSSkyShaderProperty::RegisterStreamables, BSSkyShaderProperty::SaveBinary, BSSkyShaderProperty::IsEqual, BSSkyShaderProperty::GetRenderPasses, BSSkyShaderProperty::ForEachTexture, BSSkyShaderProperty::QShader, BSSkyShaderProperty::GetBaseTexture: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSSkyShaderProperty::PostLinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderManager::GetTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryContext_tls_0x768: GUESS(low); the thread allocation context installed by the AutoMemContext guard
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); allocation-context save and install
// NiStream, NiSourceTexture, NiPointer, BSShaderProperty::PostLinkObject: GUESS(low)
// texture, unkA0, unkB0, unkB8, unkC0, unkC4: GUESS(low); member positions from the pinned field accesses
#pragma once

#include <cstdint>
#include <cstddef>
#include "../gamebryo/nimain/AutoMemContext_9e3870.h"

class NiStream;
class NiSourceTexture;

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

private:
    T* _ptr{ nullptr };
};

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();
    virtual void PostLinkObject(NiStream& a_stream);
};

class BSShaderManager
{
public:
    static void GetTexture(const char* path, bool demand, NiPointer<NiSourceTexture>& out, bool isHeightMap);
};

class BSSkyShaderProperty : public BSShaderProperty
{
public:
    virtual ~BSSkyShaderProperty();
    virtual const void* GetRTTI() const;
    virtual void PostLinkObject(NiStream& a_stream) override;  // compared: 0x1553300

    std::uint8_t unknown08[0x90];  // 08
    NiPointer<NiSourceTexture> texture;  // 98
    std::uint8_t unkA0[0x10];      // A0
    const char*  unkB0;            // B0
    std::uint8_t unkB8[0x8];       // B8
    std::uint32_t unkC0;           // C0
    std::uint32_t unkC4;           // C4
};
static_assert(sizeof(BSSkyShaderProperty) == 0xC8, "BSSkyShaderProperty size");
static_assert(offsetof(BSSkyShaderProperty, texture) == 0x98, "texture offset");
static_assert(offsetof(BSSkyShaderProperty, unkB0) == 0xB0, "unkB0 offset");
static_assert(offsetof(BSSkyShaderProperty, unkC0) == 0xC0, "unkC0 offset");
