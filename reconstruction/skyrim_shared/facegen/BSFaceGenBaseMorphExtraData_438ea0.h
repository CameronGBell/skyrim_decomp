// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenBaseMorphExtraData, BSFaceGenBaseMorphExtraData::~BSFaceGenBaseMorphExtraData, NiExtraData, NiExtraData::~NiExtraData, NiExtraData::name, NiRefObject, NiRefObject::~NiRefObject, BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// BSFaceGenBaseMorphExtraData::vertexData, ::modelVertexCount, ::vertexCount, NiRefObject::m_uiRefCount, ::pad0C, g_memoryManagerState369ac98, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns a block to the shared pool, setting the pool up on first use.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlockToPool(void* block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, false);
}

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long m_uiRefCount;  // 08
    std::uint32_t pad0C;         // 0C
};

class NiExtraData : public NiRefObject
{
public:
    ~NiExtraData() override;  // out of line

    BSFixedString name;  // 10
};

class BSFaceGenBaseMorphExtraData : public NiExtraData
{
public:
    ~BSFaceGenBaseMorphExtraData() override;

    NiPoint3* vertexData;            // 18
    std::uint32_t modelVertexCount;  // 20
    std::uint32_t vertexCount;       // 24
};
static_assert(sizeof(BSFaceGenBaseMorphExtraData) == 0x28, "BSFaceGenBaseMorphExtraData size");
