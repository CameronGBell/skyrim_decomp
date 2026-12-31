// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImplCore: EXE_RTTI STANDIN; only what these functions need is declared
// HeapDesc, GMemoryHeap, GLock, GFxResourceWeakLib, GFxResourceLib: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// RTL_CRITICAL_SECTION: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what these functions need is declared
// ResourcePtr: GUESS(low) STANDIN; only what these functions need is declared
// HeapDesc::flags, HeapDesc::limit, GMemoryHeap::CreateHeap, GMemoryHeap::Release, GMemoryHeap::Alloc, GLock::cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxResourceWeakLib::resources: CRASHLOGGER_PDB(59818@2026.10.24)
// kThreadUnsafe, kThreadUnsafeDebug, heapId, Unk01, Unk02, Unk03, Unk05, Unk06, Unk07, Unk09, g_globalHeap3275ae0, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, refCount, g_heapName1a27a38, SetHeap, owner, lock, heap, object, unk18, debugHeap: GUESS(low); offsets and sizes are from the listing
// minAlign, granularity, reserve, threshold, arena, weakLib: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// How a new heap is to be set up.
struct HeapDesc
{
    static constexpr std::uint32_t kThreadUnsafe = 0x0004;       // guess: the meaning of the flags
    static constexpr std::uint32_t kThreadUnsafeDebug = 0x1004;

    HeapDesc(std::uint32_t a_flags, std::uint32_t a_heapId) : arena(0)
    {
        flags = a_flags;
        minAlign = 0x40;
        granularity = 0x1000;
        reserve = 0;
        threshold = static_cast<std::size_t>(-1);
        limit = 0;
        heapId = a_heapId;
    }

    std::uint32_t flags;        // 00
    std::size_t   minAlign;     // 08
    std::size_t   granularity;  // 10
    std::size_t   reserve;      // 18
    std::size_t   threshold;    // 20
    std::size_t   limit;        // 28
    std::size_t   heapId;       // 30
    std::size_t   arena;        // 38
};

// Partial view: the slots after 0A are left out.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual GMemoryHeap* CreateHeap(const char* a_name, const HeapDesc& a_desc);  // 04
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Release();  // 08
    virtual void Unk09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A
};

extern GMemoryHeap* g_globalHeap3275ae0;  // data at 0x3275ae0

struct RTL_CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};

class GLock
{
public:
    explicit GLock(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10

    RTL_CRITICAL_SECTION cs;  // 00
};

class GRefCountImplCore
{
public:
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore() {}

    // volatile: other threads change the count
    volatile std::int32_t refCount;  // 08
};

class GFxResourceLib;
extern const char g_heapName1a27a38[];  // data at 0x1a27a38

// Knows the resources of a library without holding them.
class GFxResourceWeakLib : public GRefCountImplCore
{
public:
    explicit GFxResourceWeakLib(GFxResourceLib* a_owner);
    ~GFxResourceWeakLib() override;
    // Gives the old heap back and keeps the new one.
    void SetHeap(GMemoryHeap* a_heap)
    {
        if (heap) {
            heap->Release();
        }
        heap = a_heap;
    }
    void* operator new(std::size_t a_size) { return g_globalHeap3275ae0->Alloc(a_size, nullptr); }
    void  operator delete(void* a_memory);

    GFxResourceLib* owner;      // 10
    GLock           lock;       // 18
    void*           resources;  // 40
    GMemoryHeap*     heap;       // 48
};

struct ResourcePtr
{
    ResourcePtr(void* a_object = nullptr) : object(a_object) {}

    void* object;  // 00
};

class GFxResourceLib : public GRefCountImplCore
{
public:
    explicit GFxResourceLib(bool a_debugHeap);
    ~GFxResourceLib() override;

    GFxResourceWeakLib* weakLib;    // 10
    ResourcePtr         unk18;      // 18
    bool                debugHeap;  // 20
};

inline GFxResourceWeakLib::GFxResourceWeakLib(GFxResourceLib* a_owner) : resources(nullptr), heap(nullptr)
{
    owner = a_owner;
    const HeapDesc desc(!a_owner->debugHeap ? HeapDesc::kThreadUnsafe : HeapDesc::kThreadUnsafeDebug, 7);
    SetHeap(g_globalHeap3275ae0->CreateHeap(g_heapName1a27a38, desc));
}
