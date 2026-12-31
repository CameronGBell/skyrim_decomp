// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ownerdf1160, RefCountCore_df1160, StateBase_df1160, MemoryHeap_df1160, HeapDesc_df1160, LimitHandler_df1160, ListNode_df1160, CacheEntry_df1160, CacheBatch_df1160, PagedPool_df1160, CriticalSection_df1160, Lock_df1160, MeshLimitHandler_df1160, MeshStore_df1160, HeapAllocated_df1160, AllocFromHeap_df1160, g_globalHeap3275ae0, g_meshCacheName_1a3bcc8: GUESS(low)
// Obje68510: from unmapped/support/Obje68510.h, labelled there
#pragma once

#include "Obje68510.h"

#include <cstddef>
#include <cstdint>
#include <new>

struct MemoryHeap_df1160;

extern MemoryHeap_df1160* g_globalHeap3275ae0;
extern const char         g_meshCacheName_1a3bcc8[];

// Base providing heap-backed placement allocation without modifying global operator new.
struct HeapAllocated_df1160
{
    static void* operator new(std::size_t a_size, MemoryHeap_df1160* a_heap);
    static void  operator delete(void*, MemoryHeap_df1160*) {}
};

// Reference-counted base class with one virtual destructor slot.
struct RefCountCore_df1160 : HeapAllocated_df1160
{
    RefCountCore_df1160() : refCount(1) {}
    virtual ~RefCountCore_df1160();  // 00

    // volatile: shared atomic reference count updated via interlocked operations across threads
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(RefCountCore_df1160) == 0x10, "RefCountCore_df1160 size");

// Base class carrying the state type tag at offset 0x10.
struct StateBase_df1160 : RefCountCore_df1160
{
    explicit StateBase_df1160(std::uint32_t a_stateType) : stateType(a_stateType) {}

    std::uint32_t stateType;  // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(StateBase_df1160, stateType) == 0x10, "StateBase_df1160::stateType offset");

// Heap configuration passed to MemoryHeap_df1160::CreateHeap.
struct HeapDesc_df1160
{
    explicit HeapDesc_df1160(std::uint32_t a_flags = 0, std::size_t a_minAlign = 0x20, std::size_t a_granularity = 0x10000,
        std::size_t a_reserve = 0, std::size_t a_threshold = ~std::size_t{ 0 }, std::size_t a_limit = 0,
        std::size_t a_heapId = 0, std::size_t a_arena = 0)
    {
        flags = a_flags;
        minAlign = a_minAlign;
        granularity = a_granularity;
        reserve = a_reserve;
        threshold = a_threshold;
        limit = a_limit;
        heapId = a_heapId;
        arena = a_arena;
    }

    std::uint32_t flags;        // 00
    std::uint32_t unk04;        // 04
    std::size_t   minAlign;     // 08
    std::size_t   granularity;  // 10
    std::size_t   reserve;      // 18
    std::size_t   threshold;    // 20
    std::size_t   limit;        // 28
    std::size_t   heapId;       // 30
    std::size_t   arena;        // 38
};
static_assert(sizeof(HeapDesc_df1160) == 0x40, "HeapDesc_df1160 size");

// Heap interface used to create the child mesh-cache heap and allocate its subobjects.
struct MemoryHeap_df1160
{
    struct LimitHandler
    {
        virtual ~LimitHandler() {}                                                           // 00
        virtual bool OnExceedLimit(MemoryHeap_df1160* a_heap, std::size_t a_overLimit) = 0;  // 01
        virtual void OnFreeSegment(MemoryHeap_df1160* a_heap, std::size_t a_freeSize) = 0;   // 02
    };

    virtual ~MemoryHeap_df1160();                                                            // 00
    virtual void               Slot01();                                                     // 01
    virtual void               Slot02();                                                     // 02
    virtual void               Slot03();                                                     // 03
    virtual MemoryHeap_df1160* CreateHeap(const char* a_name, const HeapDesc_df1160& a_desc);// 04
    virtual void               SetLimitHandler(LimitHandler* a_handler);                     // 05
    virtual void               SetLimit(std::size_t a_newLimit);                             // 06
    virtual void               Slot07();                                                     // 07
    virtual void               Slot08();                                                     // 08
    virtual void               Slot09();                                                     // 09
    virtual void*              Alloc(std::size_t a_size, std::size_t a_align = 0);           // 0A
};

// Allocates raw storage of a_size bytes from the given heap instance.
inline void* AllocFromHeap_df1160(MemoryHeap_df1160* a_heap, std::size_t a_size);

inline void* AllocFromHeap_df1160(MemoryHeap_df1160* a_heap, std::size_t a_size)
{
    return a_heap->Alloc(a_size);
}

inline void* HeapAllocated_df1160::operator new(std::size_t a_size, MemoryHeap_df1160* a_heap)
{
    return AllocFromHeap_df1160(a_heap, a_size);
}

// Windows critical-section layout wrapped by Lock_df1160.
struct CriticalSection_df1160
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_df1160) == 0x28, "CriticalSection_df1160 size");

struct Lock_df1160
{
    explicit Lock_df1160(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10

    CriticalSection_df1160 cs;  // 00
};
static_assert(sizeof(Lock_df1160) == 0x28, "Lock_df1160 size");

struct ListNode_df1160
{
    ListNode_df1160() : previous(this), next(this) {}

    ListNode_df1160* previous;  // 00
    ListNode_df1160* next;      // 08
};
static_assert(sizeof(ListNode_df1160) == 0x10, "ListNode_df1160 size");

struct CacheBatch_df1160;

struct CacheEntry_df1160 : ListNode_df1160
{
    CacheEntry_df1160* previousSibling;  // 10
    CacheEntry_df1160* nextSibling;      // 18
    void*              data;             // 20
    CacheBatch_df1160* batch;            // 28
};
static_assert(sizeof(CacheEntry_df1160) == 0x30, "CacheEntry_df1160 size");

struct CacheBatch_df1160 : ListNode_df1160
{
    std::uint64_t     unk10;     // 10
    std::uint32_t     unk18;     // 18
    std::uint32_t     unk1C;     // 1C
    CacheEntry_df1160 users20;   // 20
};
static_assert(sizeof(CacheBatch_df1160) == 0x50, "CacheBatch_df1160 size");

template <class Item>
struct PagedPool_df1160
{
    static constexpr std::uint32_t kItemsPerPage = 127;

    void*         firstPage = nullptr;      // 00
    void*         lastPage = nullptr;       // 08
    std::uint32_t numUsed = kItemsPerPage;  // 10
    ListNode_df1160* freeItems = nullptr;   // 18
    void*         heapOwner = this;         // 20
};
static_assert(sizeof(PagedPool_df1160<CacheEntry_df1160>) == 0x28, "PagedPool_df1160 size");

struct MeshStore_df1160;

struct MeshLimitHandler_df1160 : MemoryHeap_df1160::LimitHandler
{
    MeshLimitHandler_df1160() : store(nullptr) {}

    bool OnExceedLimit(MemoryHeap_df1160* a_heap, std::size_t a_overLimit) override;
    void OnFreeSegment(MemoryHeap_df1160* a_heap, std::size_t a_freeSize) override;

    MeshStore_df1160* store;  // 08
};
static_assert(sizeof(MeshLimitHandler_df1160) == 0x10, "MeshLimitHandler_df1160 size");

struct MeshStore_df1160 : RefCountCore_df1160
{
    static constexpr std::size_t kDefaultLimit = 8 * 1024 * 1024;

    explicit MeshStore_df1160(MemoryHeap_df1160* a_storeHeap);
    ~MeshStore_df1160() override;

    MemoryHeap_df1160*                 heap;          // 10
    std::size_t                        limit;         // 18
    MeshLimitHandler_df1160            limitHandler;  // 20
    std::int32_t                       numEntries;    // 30
    std::int32_t                       totalSize;     // 34
    PagedPool_df1160<CacheEntry_df1160> entryPool;    // 38
    ListNode_df1160                    entries;       // 60
    ListNode_df1160                    unk70;         // 70
    PagedPool_df1160<CacheBatch_df1160> batchPool;    // 80
    ListNode_df1160                    unkA8;         // A8
    Lock_df1160                        lock;          // B8
    std::uint32_t                      unkE0;         // E0
    std::uint32_t                      unkE4;         // E4
    bool                               unkE8;         // E8
    bool                               unkE9;         // E9
    std::uint32_t                      numEvicted;    // EC
    CacheBatch_df1160*                 current;       // F0
};
static_assert(sizeof(MeshStore_df1160) == 0xF8, "MeshStore_df1160 size");

struct Ownerdf1160 : StateBase_df1160
{
    explicit Ownerdf1160(bool a_debugHeap);
    ~Ownerdf1160() override;

    MemoryHeap_df1160* heap18;       // 18
    Obje68510*         auxObj20;     // 20
    MeshStore_df1160*  meshStore28;  // 28
    std::uint64_t      unk30;        // 30
};
static_assert(offsetof(Ownerdf1160, heap18) == 0x18, "Ownerdf1160::heap18 offset");
static_assert(offsetof(Ownerdf1160, auxObj20) == 0x20, "Ownerdf1160::auxObj20 offset");
static_assert(offsetof(Ownerdf1160, meshStore28) == 0x28, "Ownerdf1160::meshStore28 offset");
static_assert(offsetof(Ownerdf1160, unk30) == 0x30, "Ownerdf1160::unk30 offset");
