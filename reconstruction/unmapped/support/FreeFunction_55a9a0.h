// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSTArray_ce0a20.h, bscore/BSTHashMap_3dad50.h and bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayBase, BSTArrayHeapAllocator, pBuffer, Free, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// BSTHashMap, BSTScatterTable, begin, end, GetAt: from bscore/BSTHashMap_3dad50.h, labelled there
// MemoryManager, Instance, Deallocate: from bscore/MemoryManager.h, labelled there
// FreeMemory55a9a0, InnerItem_55a9a0, MapValue_55a9a0, RefObj_55a9a0, RefPtr_55a9a0, Array_55a9a0, Owner_55a9a0, DeleteThis, DecRefCount, data, items, count, refCount, ptr, map, array30, array48, ptr60, ptr68, unk08, unk0C, a_ptr, value, it, i: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "bscore/MemoryManager.h"

// Releases a block allocated from the engine memory manager.
// noexcept: target exception data has an EH boundary covering this call (omitting noexcept causes FuncInfo.n_ip_map mismatch).
inline void FreeMemory55a9a0(void* a_ptr) noexcept;

// Releases a block allocated from the engine memory manager.
// noexcept: target exception data has an EH boundary covering this call (omitting noexcept causes FuncInfo.n_ip_map mismatch).
inline void FreeMemory55a9a0(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

// One entry in the heap-allocated array owned by each map value.
struct InnerItem_55a9a0
{
    void*         data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(InnerItem_55a9a0) == 0x10, "InnerItem_55a9a0 size");

// Value stored in the scatter table: an array pointer and element count.
struct MapValue_55a9a0
{
    InnerItem_55a9a0* items;  // 00
    std::uint32_t     count;  // 08
    std::uint32_t     unk0C;  // 0C
};
static_assert(sizeof(MapValue_55a9a0) == 0x10, "MapValue_55a9a0 size");

// noinline: target calls out-of-line ~BSTScatterTable at 0x55c1c0; MSVC 19.16 still inlines inline-defined template destructors under extern template.
template <>
BSTScatterTable<std::uint64_t, MapValue_55a9a0>::~BSTScatterTable();

// Reference-counted object with virtual DeleteThis at vtable slot 1.
class RefObj_55a9a0
{
public:
    virtual ~RefObj_55a9a0();  // 00
    virtual void DeleteThis(); // 01

    // Decrements the reference count and calls DeleteThis when it reaches zero.
    void DecRefCount()
    {
        // Reference count is updated atomically across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(RefObj_55a9a0) == 0x10, "RefObj_55a9a0 size");

// Smart pointer releasing a RefObj_55a9a0 on destruction.
class RefPtr_55a9a0
{
public:
    // Releases the held reference if non-null.
    ~RefPtr_55a9a0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    RefObj_55a9a0* ptr;  // 00
};
static_assert(sizeof(RefPtr_55a9a0) == 0x8, "RefPtr_55a9a0 size");

// Heap array whose destructor releases its buffer before base destruction.
class Array_55a9a0 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Releases the allocated buffer and zeroes the element count.
    ~Array_55a9a0() noexcept
    {
        if (pBuffer) {
            Free();
            iSize = 0;
        }
    }
};
static_assert(sizeof(Array_55a9a0) == 0x18, "Array_55a9a0 size");

// Owns the map of allocated inner arrays, two heap arrays, and two counted object references.
class Owner_55a9a0
{
public:
    // Frees all map-owned allocations, then destroys members in reverse order.
    ~Owner_55a9a0() noexcept;  // compared: 0x55a9a0

    BSTHashMap<std::uint64_t, MapValue_55a9a0> map;      // 00
    Array_55a9a0                               array30;  // 30
    Array_55a9a0                               array48;  // 48
    RefPtr_55a9a0                              ptr60;    // 60
    RefPtr_55a9a0                              ptr68;    // 68
};
static_assert(offsetof(Owner_55a9a0, array30) == 0x30, "Owner_55a9a0::array30 offset");
static_assert(offsetof(Owner_55a9a0, array48) == 0x48, "Owner_55a9a0::array48 offset");
static_assert(offsetof(Owner_55a9a0, ptr60) == 0x60, "Owner_55a9a0::ptr60 offset");
static_assert(offsetof(Owner_55a9a0, ptr68) == 0x68, "Owner_55a9a0::ptr68 offset");
static_assert(sizeof(Owner_55a9a0) == 0x70, "Owner_55a9a0 size");
