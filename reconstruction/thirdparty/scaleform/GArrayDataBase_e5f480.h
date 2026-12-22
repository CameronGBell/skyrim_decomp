// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp; the pinned image listing).
// Code origin: adapted; GArrayDataBase::Reserve and the GArrayDefaultPolicy accessors are adapted from the community headers cited below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemory, GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only what Reserve uses
// GMemoryHeap::Alloc, GMemoryHeap::Realloc, GMemoryHeap::Free, GMemoryHeap::AllocAutoHeap, UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDefaultPolicy::capacity, NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity, SetCapacity, a_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase, GArrayDataBase::Reserve, data, size, policy, a_heapAddr, a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoHeapAllocator, GlobalHeapAllocator: STANDIN GUESS(low); stand for the community's allocator base classes, with the statistics id as a parameter
// AllocInfo, statId, a_statId, pGlobalHeap, Slot01 to Slot0D: GUESS(low)
// Elemente5f480, Elemente679b0, Elemente67a50, Elemente67af0, Elementd6d580, Elemente2b370, unk00: STANDIN GUESS(low); only the element sizes are known
// Allocator, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, info: GUESS(low); the slots are not known by name
// a_info, a_newSize, a_oldPtr, a_ptr, a_size, a_this, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: GArrayDataBase::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT). The GArrayDefaultPolicy accessors NeverShrinking, GetMinCapacity, GetGranularity, GetCapacity and SetCapacity follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDefaultPolicy.h:16 to 21 (MIT). The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
#pragma once

#include <cstdint>

using UPInt = std::uint64_t;

// The statistics id an allocation is booked under.
struct AllocInfo
{
    // Stores the statistics id.
    explicit AllocInfo(std::uint32_t a_statId) : statId(a_statId) {}

    std::uint32_t statId;  // 00
};

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(UPInt a_size, const AllocInfo* a_info);                               // 0A
    virtual void* Realloc(void* a_oldPtr, UPInt a_newSize);                                   // 0B
    virtual void  Free(void* a_ptr);                                                          // 0C
    virtual void  Slot0D();
    virtual void* AllocAutoHeap(const void* a_this, UPInt a_size, const AllocInfo* a_info);  // 0E
};

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

// Allocates from the heap that owns the address it is given.
struct AutoHeapAllocator
{
    static void* Alloc(const void* a_heapAddr, UPInt a_size)
    {
        AllocInfo info(2);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }
};

// Allocates from the global heap and books the memory under StatID.
template <std::uint32_t StatID>
struct GlobalHeapAllocator
{
    static void* Alloc(const void*, UPInt a_size)
    {
        AllocInfo info(StatID);
        return GMemory::pGlobalHeap->Alloc(a_size, &info);
    }
};

// Capacities are multiples of four and may shrink to nothing.
struct GArrayDefaultPolicy
{
    // Returns false: the capacity may shrink.
    bool NeverShrinking() const { return false; }

    // Returns 0.
    UPInt GetMinCapacity() const { return 0; }

    // Returns 4.
    UPInt GetGranularity() const { return 4; }

    // Returns the capacity.
    UPInt GetCapacity() const { return capacity; }

    // Stores the capacity.
    void SetCapacity(UPInt a_capacity) { capacity = a_capacity; }

    UPInt capacity;  // 00
};

template <class T, class Allocator>
struct GArrayDataBase
{
    // Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity
    // and reallocates or allocates.
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity)
    {
        if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
            return;
        }

        if (a_newCapacity < policy.GetMinCapacity()) {
            a_newCapacity = policy.GetMinCapacity();
        }

        if (a_newCapacity == 0) {
            if (data) {
                GMemory::pGlobalHeap->Free(data);
                data = nullptr;
            }
            policy.SetCapacity(0);
        } else {
            const UPInt gran = policy.GetGranularity();
            const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
            if (data) {
                data = static_cast<T*>(GMemory::pGlobalHeap->Realloc(data, sizeof(T) * newCapacity));
            } else {
                data = static_cast<T*>(Allocator::Alloc(a_heapAddr, sizeof(T) * newCapacity));
            }
            policy.SetCapacity(newCapacity);
        }
    }

    T*                  data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};

struct Elemente5f480
{
    std::uint32_t unk00;  // 00
};

struct Elemente679b0
{
    std::uint16_t unk00;  // 00
};

struct Elemente67a50
{
    std::uint16_t unk00;  // 00
};

struct Elemente67af0
{
    std::uint32_t unk00;  // 00
};

struct Elementd6d580
{
    std::uint64_t unk00[7];  // 00
};

struct Elemente2b370
{
    std::uint64_t unk00[7];  // 00
};
