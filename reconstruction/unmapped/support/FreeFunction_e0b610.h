// Source exposure: mixed (pinned image listing and project font constructors, community and CrashLogger declarations via GFxFontDataCompactedGfx_e17dd0.h and GFxFontData_e17d70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functione0b610, Loader, Heap, Font, Compacted, Packed, Basic, Tag, Settings, Resource, Binding, Context, Flags, Logger, State: GUESS(medium) STANDIN; reader selection by font tag, as suggested by GFxFontData_e17d70.h
// g_fontLog, ReadId, Add, Read, Release, Make, kCompacted, kDefineFont2, kDefineFont3: GUESS(low); follows the allocation and tag tests
// Allocate, Log, type, version, options, heap, flags, packer, settings, resource, state, logger, context, unpacked: GUESS(low); inferred from the allocation, logging and option checks
// GFxFontBase, CompactedGlyphProvider, GArray: from GFxFontDataCompactedGfx_e17dd0.h, labelled there
// fontData, provider, glyphShapes, codeTable: GUESS(low); layout from GFxFontDataCompactedGfx_e17dd0.h and GFxFontData_e17d70.h
#pragma once

#include "../../thirdparty/scaleform/GFxFontDataCompactedGfx_e17dd0.h"

#include "Obje18070.h"
#include "../../thirdparty/scaleform/HeapBuffer_dcd060.h"
#include <new>
#include <cstdint>
#include <cstddef>

namespace Font_e0b610
{

struct Heap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Allocate(std::size_t size, const void* info);
};

struct Loader;
struct Tag
{
    unsigned type;
};

// The project constructor declarations omit Read. Keep their common base and the fields they initialize.
using Font = GFxFontBase;

struct Basic : Font
{
    Basic();  // 0xe17d70
    void Read(Loader*, const Tag&);  // 0xe1b3a0
    std::uint64_t unk28;
    GArray<void*> glyphShapes;  // 30
    void* codeTable;            // 48
    std::uint64_t unk50[4];
};

struct Compacted : Font
{
    Compacted();  // 0xe17dd0
    void Read(Loader*, const Tag&);  // 0xe1c390
    GArray<std::uint8_t> fontData;  // 28
    CompactedGlyphProvider provider;  // 40
    std::uint64_t unk80[3];
};

struct Packed : Font
{
    Packed();  // 0xe17e40
    void Read(Loader*, const Tag&);  // 0xe1c5b0
    // blocks, nested, unkA0: GUESS(low); the 0xA8 SWF layout in GFxFontDataCompactedGfx_e18950.h
    Obje18070 blocks;          // 28
    BufferOwnere18560 nested;  // 48
    std::uint64_t unkA0;       // A0
};

static_assert(sizeof(Basic) == 0x70, "basic font size");
static_assert(sizeof(Compacted) == 0x98, "compacted font size");
static_assert(sizeof(Packed) == 0xA8, "packed font size");

struct Flags
{
    unsigned version;
    unsigned char unk04[0x18];
    unsigned char options;
};

struct Context
{
    unsigned char unk00[0x38];
    Heap* heap;
    unsigned char unk40[0x38];
    Flags flags;
};

struct Settings
{
    unsigned char unk00[0x48];
    void* packer;
};

struct State
{
    unsigned char unk00[0x10];
    Settings* settings;
};

struct Resource
{
    void Release();  // 0xd07fb0
};

struct Binding
{
    unsigned type;
    Resource* resource;

    // Direct bindings hold a reference to the loaded resource.
    ~Binding()
    {
        if (type == 0 && resource) {
            resource->Release();
        }
    }
};

extern const char g_fontLog[];  // 0x1a3d0a8

struct Logger
{
    void Log(const char*, ...);  // 0xd2b8b0
};

struct Loader
{
    unsigned char unk00[0x18];
    State* state;
    Logger logger;
    unsigned char unk21[0x17];
    Context* context;
    std::uint16_t ReadId();  // 0xd4faa0
    Binding Add(const unsigned&, Font*);  // 0xdf82c0

    // Allocate the selected font representation from the load heap.
    template <class T>
    T* Make()
    {
        void* storage = context->heap->Allocate(sizeof(T), nullptr);
        return storage ? new (storage) T : nullptr;
    }
};
}

void Functione0b610(Font_e0b610::Loader* loader, const Font_e0b610::Tag& tag);
