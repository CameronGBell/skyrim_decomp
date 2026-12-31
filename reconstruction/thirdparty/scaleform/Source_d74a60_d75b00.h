// Source exposure: mixed (community declarations and CrashLogger PDB names, through merged headers of this folder; the pinned image listing; locations in two sibling decompilations, named by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, AddRef, Release, Alloc, GNewOverrideBase, GRefCountImplCore, _refCount, GRefCountImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// GLock, cs: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// GAllocDebugInfo, _RTL_CRITICAL_SECTION, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, g_globalHeap, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, AllocAligned, a_size, a_align, a_info, a_spinCount: GUESS(low); as in the merged GRefCountImplCore.h
// GFxSharedPixels, GFxSharedPixels::Data, refCount, data, bytes, lock, GFxSharedImage, pixels: GUESS(low); as in the merged GFxSharedImage_d74ab0.h
// ImageWatcher_d74a60, ImageListener_d74a60, Source_d74a60, Callback, OnChange, source, a_listener: GUESS(low); as in the merged ImageWatcher_d74a60.h
// Source_d74a60::CreateWatcher, Source_d74a60::Add, unk08, unk18, unk28, a_value, a_source, a_callback: GUESS(low)
// This unit does not include GFxSharedImage_d74ab0.h: the GLock of its base header has no constructor, and this function calls one.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:33222 resembles Data::Data (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14004f6f0.cpp:28 resembles Data::Data (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct GAllocDebugInfo;

// The memory heap that every Scaleform object comes from. Partial view: the slots after 0A are left out.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();                                                 // 00
    virtual void  Unk01();                                                  // 01
    virtual void  Unk02();                                                  // 02
    virtual void  Unk03();                                                  // 03
    virtual void  Unk04();                                                  // 04
    virtual void  Unk05();                                                  // 05
    virtual void  Unk06();                                                  // 06
    virtual void  AddRef();                                                 // 07
    virtual void  Release();                                                // 08
    virtual void* AllocAligned(std::size_t a_size, std::size_t a_align);    // 09
    virtual void* Alloc(std::size_t a_size, const GAllocDebugInfo* a_info);  // 0A
};

extern GMemoryHeap* g_globalHeap;  // data at 0x3275ae0

// Objects of a class derived from this come from the heap.
class GNewOverrideBase
{
public:
    static void* operator new(std::size_t a_size) noexcept { return g_globalHeap->Alloc(a_size, nullptr); }
};

// The counter of a counted object; a new object starts with one owner.
class GRefCountImplCore : public GNewOverrideBase
{
public:
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: declared volatile in the community GRefCountImplCore
    volatile std::uint32_t _refCount;  // 08
};

class GRefCountImpl : public GRefCountImplCore
{
};

struct _RTL_CRITICAL_SECTION
{
    void*         debugInfo;       // 00
    long          lockCount;       // 08
    long          recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};

class GLock
{
public:
    explicit GLock(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10

    _RTL_CRITICAL_SECTION cs;  // 00
};

// Pixels that several images share.
struct GFxSharedPixels : public GNewOverrideBase
{
    // Holds the memory of the pixels.
    struct Data
    {
        // Starts without memory.
        Data() : bytes(nullptr), unk08(0) {}

        void*         bytes;  // 00
        std::uint64_t unk08;  // 08
    };

    // Starts with one owner and no memory.
    GFxSharedPixels() : unk18(0) { refCount = 1; }

    // volatile: the count is changed by locked instructions, whose intrinsics take a volatile long
    volatile long refCount;  // 00
    Data          data;      // 08
    std::uint64_t unk18;     // 18
    GLock         lock;      // 20
};
static_assert(sizeof(GFxSharedPixels) == 0x48, "GFxSharedPixels size");

// An image that owns a share of its pixels.
class GFxSharedImage : public GRefCountImpl
{
public:
    GFxSharedImage() : pixels(new GFxSharedPixels) {}
    ~GFxSharedImage() override;  // 00

    GFxSharedPixels* pixels;  // 10
};

class ImageListener_d74a60
{
public:
    virtual ~ImageListener_d74a60() {}
};

class ImageWatcher_d74a60;

// Calls a function for each listener.
struct Source_d74a60
{
    using Callback = void (*)(ImageWatcher_d74a60*);

    ImageWatcher_d74a60* CreateWatcher(std::uint32_t a_value);  // compared: 0xd75b00
    void Add(Callback a_callback, ImageWatcher_d74a60* a_listener);  // callee at 0xd758e0
};

// guess: a shared image that is told when its source changes.
class ImageWatcher_d74a60 : public GFxSharedImage, public ImageListener_d74a60
{
public:
    ImageWatcher_d74a60(Source_d74a60* a_source, std::uint32_t a_value) : source(a_source), unk28(a_value)
    {
        source->Add(&OnChange, this);
    }
    ~ImageWatcher_d74a60() override;  // 00

    static void OnChange(ImageWatcher_d74a60* a_listener);  // callee at 0xd75f10

    Source_d74a60* source;  // 20
    std::uint32_t  unk28;   // 28
};
static_assert(sizeof(ImageWatcher_d74a60) == 0x30, "ImageWatcher_d74a60 size");
