// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GFxFontMap, GFxFontMap::dtor, GFxState, stateType: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GRefCountImplCore, FontMapData, gGlobalHeap, Free, refCount, unk00, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "GMemoryHeap_908a10.h"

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
    ~GFxState() override {}

    std::uint32_t stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

// Holder of the font substitution table; its destructor clears the entries.
class FontMapData
{
public:
    ~FontMapData();

    static void operator delete(void* a_ptr)
    {
        gGlobalHeap->Free(a_ptr);
    }

    void* unk00;  // 00
};
static_assert(sizeof(FontMapData) == 0x08, "FontMapData size");

class GFxFontMap : public GFxState
{
public:
    GFxFontMap();
    ~GFxFontMap() override;  // compared: 0xe74350

    FontMapData* data;  // 18
};
static_assert(offsetof(GFxFontMap, data) == 0x18, "GFxFontMap::data offset");
static_assert(sizeof(GFxFontMap) == 0x20, "GFxFontMap size");
