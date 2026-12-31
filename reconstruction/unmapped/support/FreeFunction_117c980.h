// Source exposure: mixed (the permitted sibling reconstruction through thirdparty/scaleform/HeapRoot_117ce90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; lock wrapper reused from thirdparty/scaleform/HeapRoot_117ce90.h.
// SPDX-License-Identifier: CC0-1.0
// Function117c980, Bookkeeper_117c980, HeapDesc_117c980, HeapBase_117c980, HeapEngine_117c980, Heap_117c980, HeapRoot_117c980: GUESS(low) STANDIN
// Scaleform, LockSafe, SysAllocPaged: from thirdparty/scaleform/HeapRoot_117ce90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "thirdparty/scaleform/HeapRoot_117ce90.h"

struct Heap_117c980;

struct Bookkeeper_117c980
{
    void* Alloc(std::size_t a_size);              // callee: 0x1192970
    void  Free(void* a_ptr, std::size_t a_size);  // callee: 0x1192b60

    void*         unk00;        // 000
    std::uint8_t  unk08[0x650]; // 008
};
static_assert(sizeof(Bookkeeper_117c980) == 0x658, "Bookkeeper_117c980 size");

struct HeapDesc_117c980
{
    std::uint32_t flags00;        // 00
    std::uint32_t unk04;          // 04
    std::size_t   minAlign08;     // 08
    std::size_t   granularity10;  // 10
    std::size_t   reserve18;      // 18
    std::size_t   threshold20;    // 20
    std::size_t   limit28;        // 28
    std::size_t   heapId30;       // 30
    std::size_t   arena38;        // 38
};
static_assert(sizeof(HeapDesc_117c980) == 0x40, "HeapDesc_117c980 size");

struct HeapBase_117c980
{
    HeapBase_117c980();  // callee: 0xcf8e00
    virtual ~HeapBase_117c980();  // 00

    std::uint64_t    unk08[2];          // 08
    std::size_t      selfSize18;        // 18
    std::uint32_t    refCount20;        // 20
    std::uint32_t    unk24;             // 24
    std::uint64_t    unk28;             // 28
    std::uint64_t    owner30;           // 30
    HeapDesc_117c980 desc38;            // 38
    void*            owner78;           // 78
    char*            name80;            // 80
    std::uint64_t    unk88[7];          // 88
    bool             useLocksC0;        // C0
    bool             trackDebugInfoC1;  // C1
    std::uint8_t     unkC2[6];          // C2
};
static_assert(offsetof(HeapBase_117c980, selfSize18) == 0x18, "HeapBase_117c980::selfSize18");
static_assert(offsetof(HeapBase_117c980, desc38) == 0x38, "HeapBase_117c980::desc38");
static_assert(offsetof(HeapBase_117c980, name80) == 0x80, "HeapBase_117c980::name80");
static_assert(offsetof(HeapBase_117c980, useLocksC0) == 0xC0, "HeapBase_117c980::useLocksC0");
static_assert(sizeof(HeapBase_117c980) == 0xC8, "HeapBase_117c980 size");

struct HeapEngine_117c980
{
    HeapEngine_117c980(Scaleform::SysAllocPaged* a_alloc, Heap_117c980* a_heap, std::uint32_t a_flags,
        std::size_t a_minAlign, std::size_t a_granularity, std::size_t a_reserve,
        std::size_t a_threshold, std::size_t a_limit);  // callee: 0x11932f0

    std::uint8_t unk00[0x6EA];  // 000
    bool         valid6EA;      // 6EA
    std::uint8_t unk6EB[0x65];  // 6EB
};
static_assert(offsetof(HeapEngine_117c980, valid6EA) == 0x6EA, "HeapEngine_117c980::valid6EA");
static_assert(sizeof(HeapEngine_117c980) == 0x750, "HeapEngine_117c980 size");

struct Heap_117c980 : HeapBase_117c980
{
    Heap_117c980() : engineC8(nullptr), unkD0(0) {}
    ~Heap_117c980() override;  // 00

    HeapEngine_117c980* engineC8;               // 0C8
    std::uint64_t       unkD0;                  // 0D0
    std::uint64_t       engineStorageD8[0xEA];  // 0D8
};
static_assert(offsetof(Heap_117c980, engineC8) == 0xC8, "Heap_117c980::engineC8");
static_assert(offsetof(Heap_117c980, engineStorageD8) == 0xD8, "Heap_117c980::engineStorageD8");
static_assert(sizeof(Heap_117c980) == 0x828, "Heap_117c980 size");

struct HeapRoot_117c980
{
    inline Scaleform::SysAllocPaged* GetSysAlloc(std::size_t a_arena)
    {
        Scaleform::LockSafe::Locker lock(&rootLock888);
        return a_arena ? arenas8B0[a_arena - 1] : &defaultAlloc00;
    }

    Scaleform::SysAllocPaged   defaultAlloc00;  // 000
    std::uint64_t              unk08[0x45];     // 008
    Bookkeeper_117c980         bookkeeper230;   // 230
    Scaleform::LockSafe        rootLock888;     // 888
    Scaleform::SysAllocPaged** arenas8B0;       // 8B0
};
static_assert(offsetof(HeapRoot_117c980, bookkeeper230) == 0x230, "HeapRoot_117c980::bookkeeper230");
static_assert(offsetof(HeapRoot_117c980, rootLock888) == 0x888, "HeapRoot_117c980::rootLock888");
static_assert(offsetof(HeapRoot_117c980, arenas8B0) == 0x8B0, "HeapRoot_117c980::arenas8B0");

Heap_117c980* Function117c980(HeapRoot_117c980* a_self, const char* a_name, void* a_owner, const HeapDesc_117c980* a_desc);  // compared: 0x117c980
