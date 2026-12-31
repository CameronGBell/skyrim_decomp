// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function632e60, g_enabled_632e60, g_heap_632e60, g_heapState_632e60, g_zlibVersion_632e60, ScrapHeap_632e60, MemoryManager_632e60, ScrapBuffer_632e60, ZStream_632e60, Alloc_636c40, Free_636c80, DeflateInit_a996f0, Deflate_a985b0, DeflateEnd_a99250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapHeap_632e60
{
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_ptr);                                  // callee at 0xcdfc60
};

struct MemoryManager_632e60
{
    void              EnsureHeap(std::uint32_t* a_state);         // callee at 0xcde810
    ScrapHeap_632e60* GetThreadScrapHeap(std::uint32_t a_flag);   // callee at 0xcdd7e0

    static MemoryManager_632e60* GetSingleton();
};

extern bool                 g_enabled_632e60;      // 0x20b5690
extern MemoryManager_632e60 g_heap_632e60;         // 0x369a810
extern std::uint32_t        g_heapState_632e60;    // 0x369ac98
extern const char           g_zlibVersion_632e60[];  // 0x17f7588

inline MemoryManager_632e60* MemoryManager_632e60::GetSingleton()
{
    if (g_heapState_632e60 != 2) {
        g_heap_632e60.EnsureHeap(&g_heapState_632e60);
    }
    return &g_heap_632e60;
}

struct ScrapBuffer_632e60
{
    explicit ScrapBuffer_632e60(std::size_t a_size) :
        data00(MemoryManager_632e60::GetSingleton()->GetThreadScrapHeap(0)->Allocate(a_size, 8)),
        size08(a_size)
    {}

    ~ScrapBuffer_632e60()
    {
        MemoryManager_632e60::GetSingleton()->GetThreadScrapHeap(0)->Deallocate(data00);
    }

    void*       data00;  // 00
    std::size_t size08;  // 08
};
static_assert(sizeof(ScrapBuffer_632e60) == 0x10, "ScrapBuffer_632e60 size");

struct ZStream_632e60
{
    const void*   nextIn00;     // 00
    std::uint32_t availIn08;    // 08
    std::uint32_t totalIn0C;    // 0C
    void*         nextOut10;    // 10
    std::uint32_t availOut18;   // 18
    std::uint32_t totalOut1C;   // 1C
    const char*   msg20;        // 20
    void*         state28;      // 28
    void* (*zalloc30)(void*, std::uint32_t, std::uint32_t);  // 30
    void (*zfree38)(void*, void*);                           // 38
    void*         opaque40;     // 40
    std::int32_t  dataType48;   // 48
    std::uint32_t adler4C;      // 4C
    std::uint64_t reserved50;   // 50
};
static_assert(offsetof(ZStream_632e60, availIn08) == 0x08, "ZStream_632e60::availIn08 offset");
static_assert(offsetof(ZStream_632e60, nextOut10) == 0x10, "ZStream_632e60::nextOut10 offset");
static_assert(offsetof(ZStream_632e60, availOut18) == 0x18, "ZStream_632e60::availOut18 offset");
static_assert(offsetof(ZStream_632e60, state28) == 0x28, "ZStream_632e60::state28 offset");
static_assert(offsetof(ZStream_632e60, zalloc30) == 0x30, "ZStream_632e60::zalloc30 offset");
static_assert(offsetof(ZStream_632e60, zfree38) == 0x38, "ZStream_632e60::zfree38 offset");
static_assert(offsetof(ZStream_632e60, opaque40) == 0x40, "ZStream_632e60::opaque40 offset");
static_assert(sizeof(ZStream_632e60) == 0x58, "ZStream_632e60 size");

void* Alloc_636c40(void* a_opaque, std::uint32_t a_items, std::uint32_t a_size);  // callee at 0x636c40
void  Free_636c80(void* a_opaque, void* a_address);                               // callee at 0x636c80

extern "C" {
int DeflateInit_a996f0(ZStream_632e60* a_stream, int a_level, const char* a_version, int a_streamSize);  // callee at 0xa996f0
int Deflate_a985b0(ZStream_632e60* a_stream, int a_flush);                                               // callee at 0xa985b0
int DeflateEnd_a99250(ZStream_632e60* a_stream);                                                         // callee at 0xa99250
}

std::uint32_t Function632e60(const void* a_src, std::uint32_t a_srcLen, void* a_dst, std::uint32_t a_dstLen);
