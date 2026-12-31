// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: Map_216dd0::GetAt and SetAt follow NiTMapBase in reconstruction/bssystem/NiStream_ee3980.h:672-698 (CC0-1.0/MIT); RefPtr_216dd0::operator= follows NiPointer in reconstruction/gamebryo/nimain/NiTMapBase_2d6430.h:66-92 (MIT); global operator new follows reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h:39 (MIT).
// RefObj_216dd0, RefPtr_216dd0, Entry_216dd0, MapItem_216dd0, Map_216dd0, Owner_216dd0, AddEntry_216dd0: GUESS(low)
// DeleteThis, refCount, ptr, Release, object, priority, items, next, key, value, HashIndex, IsKeysEqual, SetValue, ClearValue, NewItem, FreeItem, GetAt, SetAt, capacity, buckets, size, unk00, map, a_rhs, a_target, a_size, a_key, a_lhs, a_item, a_val, a_out, a_self, a_priority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

class RefObj_216dd0
{
public:
    virtual ~RefObj_216dd0() = default;  // 00
    virtual void DeleteThis() = 0;       // 01

    // volatile: reference count is updated atomically across threads
    volatile std::uint32_t refCount;  // 08
};
static_assert(offsetof(RefObj_216dd0, refCount) == 0x08, "RefObj_216dd0::refCount offset");

class RefPtr_216dd0
{
public:
    RefPtr_216dd0() :
        ptr(nullptr)
    {
    }

    ~RefPtr_216dd0();  // external: 0x1b29d0

    RefPtr_216dd0& operator=(RefObj_216dd0* a_rhs)
    {
        if (ptr != a_rhs) {
            RefObj_216dd0* const prev = ptr;
            if (a_rhs) {
                // Atomic increment: reference count is shared across threads.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->refCount));
            }
            ptr = a_rhs;
            if (prev) {
                Release(prev);
            }
        }
        return *this;
    }

    static void Release(RefObj_216dd0* a_target)
    {
        // Atomic decrement: reference count is shared across threads.
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&a_target->refCount), -1) == 1) {
            a_target->DeleteThis();
        }
    }

    RefObj_216dd0* ptr;  // 00
};

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct Entry_216dd0
{
    RefPtr_216dd0                        object;    // 00
    std::uint32_t                        priority;  // 08
    BSTArray<void*, BSTArrayHeapAllocator> items;   // 10
};
static_assert(offsetof(Entry_216dd0, priority) == 0x08, "Entry_216dd0::priority offset");
static_assert(offsetof(Entry_216dd0, items) == 0x10, "Entry_216dd0::items offset");
static_assert(sizeof(Entry_216dd0) == 0x28, "Entry_216dd0 size");

struct MapItem_216dd0
{
    MapItem_216dd0* next;   // 00
    RefObj_216dd0*  key;    // 08
    Entry_216dd0*   value;  // 10
};

class Map_216dd0
{
public:
    virtual ~Map_216dd0();                                                                                 // 00
    virtual std::uint32_t   HashIndex(RefObj_216dd0* a_key) const;                                         // 01
    virtual bool            IsKeysEqual(RefObj_216dd0* a_lhs, RefObj_216dd0* a_rhs) const;                 // 02
    virtual void            SetValue(MapItem_216dd0* a_item, RefObj_216dd0* a_key, Entry_216dd0* a_val);   // 03
    virtual void            ClearValue(MapItem_216dd0* a_item);                                            // 04
    virtual MapItem_216dd0* NewItem();                                                                     // 05
    virtual void            FreeItem(MapItem_216dd0* a_item);                                              // 06

    bool GetAt(RefObj_216dd0* a_key, Entry_216dd0*& a_out) const
    {
        const std::uint32_t hash = HashIndex(a_key);
        for (MapItem_216dd0* item = buckets[hash]; item != nullptr; item = item->next) {
            if (IsKeysEqual(a_key, item->key)) {
                a_out = item->value;
                return true;
            }
        }
        return false;
    }

    void SetAt(RefObj_216dd0* a_key, Entry_216dd0* a_val)
    {
        const std::uint32_t hash = HashIndex(a_key);
        for (MapItem_216dd0* item = buckets[hash]; item != nullptr; item = item->next) {
            if (IsKeysEqual(a_key, item->key)) {
                item->value = a_val;
                return;
            }
        }
        MapItem_216dd0* item = NewItem();
        SetValue(item, a_key, a_val);
        item->next = buckets[hash];
        buckets[hash] = item;
        ++size;
    }

    std::uint32_t    capacity;  // 08
    MapItem_216dd0** buckets;   // 10
    std::uint32_t    size;      // 18
};
static_assert(offsetof(Map_216dd0, buckets) == 0x10, "Map_216dd0::buckets offset");
static_assert(offsetof(Map_216dd0, size) == 0x18, "Map_216dd0::size offset");

struct Owner_216dd0
{
    std::uint64_t unk00;  // 00
    Map_216dd0    map;    // 08
};
static_assert(offsetof(Owner_216dd0, map) == 0x08, "Owner_216dd0::map offset");

void AddEntry_216dd0(Owner_216dd0* a_self, RefObj_216dd0* a_key, std::uint64_t a_priority, void* a_item);  // compared: 0x216dd0
