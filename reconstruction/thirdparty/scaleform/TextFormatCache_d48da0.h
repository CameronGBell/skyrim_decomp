// Source exposure: mixed (community declarations, CrashLogger PDB names, type information of the executable and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextFormatCache_d48da0, TextFormatCacheOwner_d48da0, TextFormatCacheHolder_d48da0, FormatTable_d48da0, TextFormat_d48da0, GetCache: STANDIN GUESS(low); the image names none of them. That the first two members are tables of shared formats is read from their destructors
// textFormats, paragraphFormats, textFormatLimit, paragraphFormatLimit, unk28, unk2C, heap, emptyTextFormat, entries, unk00, unk04, firstText, secondText, counted, shared, color, unk3C, unk40, unk42, unk80, unk30, SetCache, a_cache, holder, cache, kDefaultLimit, kOpaqueBlack, a_heap: GUESS(low); the parts of the format as in the merged TextFormatd403b0_d403b0.h
// GRefCountNTSImpl, GNewOverrideBase, GMemoryHeap: from GRefCountImplCore.h; StringDHcfcc30: from unmapped/support/StringDHcfcc30.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GRefCountImplCore.h"
#include "unmapped/support/StringDHcfcc30.h"

// A table that starts without storage.
struct FormatTable_d48da0
{
    FormatTable_d48da0() : entries(nullptr) {}

    void* entries;  // 00
};

// The format of a run of text, as it starts out: two empty strings, no font or picture, and opaque black.
struct TextFormat_d48da0
{
    static constexpr std::uint32_t kOpaqueBlack = 0xFF000000;

    explicit TextFormat_d48da0(GMemoryHeap* a_heap) :
        unk00(1), firstText(a_heap), secondText(a_heap), counted(nullptr), shared(nullptr), color(kOpaqueBlack), unk3C(0), unk40(0), unk42(0)
    {}

    std::uint32_t  unk00;       // 00
    std::uint32_t  unk04;       // 04
    StringDHcfcc30 firstText;   // 08
    StringDHcfcc30 secondText;  // 18
    void*          counted;     // 28
    void*          shared;      // 30
    std::uint32_t  color;       // 38
    std::uint32_t  unk3C;       // 3C
    std::uint8_t   unk40;       // 40
    std::uint16_t  unk42;       // 42
};
static_assert(sizeof(TextFormat_d48da0) == 0x48, "TextFormat_d48da0 size");

// guess: the formats that the texts of a movie share.
class TextFormatCache_d48da0 : public GRefCountNTSImpl
{
public:
    static constexpr std::uint32_t kDefaultLimit = 100;

    // Starts empty, with one owner.
    explicit TextFormatCache_d48da0(GMemoryHeap* a_heap) :
        textFormatLimit(kDefaultLimit), paragraphFormatLimit(kDefaultLimit), unk28(1), heap(a_heap), emptyTextFormat(a_heap), unk80(0)
    {}

    FormatTable_d48da0 textFormats;           // 10
    FormatTable_d48da0 paragraphFormats;      // 18
    std::uint32_t      textFormatLimit;       // 20
    std::uint32_t      paragraphFormatLimit;  // 24
    std::uint32_t      unk28;                 // 28
    std::uint32_t      unk2C;                 // 2C
    GMemoryHeap*       heap;                  // 30
    TextFormat_d48da0  emptyTextFormat;       // 38
    std::uint8_t       unk80;                 // 80
};
static_assert(offsetof(TextFormatCache_d48da0, emptyTextFormat) == 0x38, "emptyTextFormat offset");
static_assert(sizeof(TextFormatCache_d48da0) == 0x88, "TextFormatCache_d48da0 size");

// Partial view: only the cache.
struct TextFormatCacheHolder_d48da0
{
    // Takes over the reference to a cache and lets the old one go.
    void SetCache(TextFormatCache_d48da0* a_cache)
    {
        if (cache) {
            cache->Release();
        }
        cache = a_cache;
    }

    std::uint8_t            unk00[0x28];  // 00
    TextFormatCache_d48da0* cache;        // 28
};

// Partial view: what gives out the cache.
class TextFormatCacheOwner_d48da0
{
public:
    TextFormatCache_d48da0* GetCache();  // compared: 0xd48da0

    std::uint8_t                  unk00[0x28];  // 00
    TextFormatCacheHolder_d48da0* holder;       // 28
    std::uint8_t                  unk30[8];     // 30
    GMemoryHeap*                  heap;         // 38
};
static_assert(offsetof(TextFormatCacheOwner_d48da0, heap) == 0x38, "TextFormatCacheOwner_d48da0::heap offset");
