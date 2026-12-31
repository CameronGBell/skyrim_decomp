// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GFxTranslator, GFxTranslator::dtor, GFxState, stateType: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GRefCountImplCore, gGlobalHeap, Free, refCount, wwMode: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "GMemoryHeap_908a10.h"

void operator delete(void*, std::size_t) noexcept;

extern GMemoryHeap* gGlobalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    static void operator delete(void* a_ptr)
    {
        gGlobalHeap->Free(a_ptr);
    }

    std::int32_t refCount;  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GFxState : public GRefCountImplCore
{
public:
    std::uint32_t stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class GFxTranslator : public GFxState
{
public:
    GFxTranslator();
    ~GFxTranslator() override;  // compared: 0x11724f0

    std::uint32_t wwMode;  // 18
};
static_assert(sizeof(GFxTranslator) == 0x20, "GFxTranslator size");
