// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieDef, GFxMovieDef::dtor, GFxResource: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GFxStateBag, gGlobalHeap, Free, refCount, lib: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "GMemoryHeap_908a10.h"

void operator delete(void*, std::size_t) noexcept;

extern GMemoryHeap* gGlobalHeap;

class GFxResource
{
public:
    virtual ~GFxResource() {}

    static void operator delete(void* a_ptr)
    {
        gGlobalHeap->Free(a_ptr);
    }

    std::int32_t refCount;  // 08
    void* lib;  // 10
};
static_assert(sizeof(GFxResource) == 0x18, "GFxResource size");

class GFxStateBag
{
public:
    virtual ~GFxStateBag() {}
};
static_assert(sizeof(GFxStateBag) == 0x08, "GFxStateBag size");

class GFxMovieDef :
    public GFxResource,
    public GFxStateBag
{
public:
    GFxMovieDef();
    ~GFxMovieDef() override;  // compared: 0xd7d2a0
};
static_assert(sizeof(GFxMovieDef) == 0x20, "GFxMovieDef size");
