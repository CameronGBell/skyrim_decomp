// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GFxImageLoader, GFxImageLoader::dtor, GFxState, stateType: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GRefCountImplCore, gGlobalHeap, Free, refCount: GUESS(low)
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

class GFxImageLoader : public GFxState
{
public:
    GFxImageLoader();
    ~GFxImageLoader() override;  // compared: 0x1173ae0
};
static_assert(sizeof(GFxImageLoader) == 0x18, "GFxImageLoader size");
