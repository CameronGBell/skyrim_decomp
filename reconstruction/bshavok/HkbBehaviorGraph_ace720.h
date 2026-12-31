// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, Allocator_ace720, g_allocator_ace720, g_tlsSlot_ace720, Heap_ace720, MemoryRouter_ace720, ArrayBase_ace720, PointerMap_ace720, MapFields_ace720, RefBase_ace720, ActiveData_ace720, ActiveDataRef_ace720, HkbBehaviorGraph_ace720, BlockAlloc, ClearAndDeallocate, DestroyMap, RemoveReference, SetAndDontIncrementRefCount, BuildGraph, ResetActiveNodes, data, size, capacityAndFlags, elem, numElems, hashMod, memSizeAndFlags, referenceCount, arr10, arr20, map30, map40, map50, unk00, heap, rootGenerator, unk88, activeNodes, ptr, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

struct Allocator_ace720;

extern Allocator_ace720 g_allocator_ace720;
extern std::uint32_t    g_tlsSlot_ace720;

class Heap_ace720
{
public:
    virtual void  Slot00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_ace720
{
    std::uint8_t unk00[0x58];  // 00
    Heap_ace720* heap;         // 58
};
static_assert(offsetof(MemoryRouter_ace720, heap) == 0x58, "heap offset");

struct ArrayBase_ace720
{
    // Initializes an empty non-owning array.
    ArrayBase_ace720() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct PointerMap_ace720
{
    // Initializes an empty pointer map.
    PointerMap_ace720() : elem(nullptr), numElems(0), hashMod(-1) {}

    // Clears and destroys the pointer map storage.
    ~PointerMap_ace720()
    {
        ClearAndDeallocate(g_allocator_ace720);
        DestroyMap();
    }

    void ClearAndDeallocate(Allocator_ace720& a_alloc);
    void DestroyMap();

    void*        elem;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};
static_assert(sizeof(PointerMap_ace720) == 0x10, "PointerMap_ace720 size");

struct MapFields_ace720
{
    // Initializes an empty embedded map slot.
    MapFields_ace720() : elem(nullptr), numElems(0), hashMod(-1) {}

    void*        elem;      // 00
    std::int32_t numElems;  // 08
    std::int32_t hashMod;   // 0C
};

class RefBase_ace720
{
public:
    virtual ~RefBase_ace720();

    // Initializes the referenced object header with default flags and reference count.
    RefBase_ace720() : memSizeAndFlags(0xFFFFU), referenceCount(1) {}

    void RemoveReference();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class ActiveData_ace720 : public RefBase_ace720
{
public:
    // Allocates an active-data block from the thread memory router heap.
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<MemoryRouter_ace720*>(TlsGetValue(g_tlsSlot_ace720));
        auto* const obj = static_cast<ActiveData_ace720*>(router->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    // Matching delete placeholder.
    static void operator delete(void*) {}

    // Initializes the active-data containers.
    ActiveData_ace720() :
        arr10(),
        arr20(),
        map30(),
        map40(),
        map50()
    {}

    ArrayBase_ace720 arr10;            // 10
    ArrayBase_ace720 arr20;            // 20
    MapFields_ace720 map30;            // 30
    MapFields_ace720 map40;            // 40
    MapFields_ace720 map50;            // 50
};
static_assert(sizeof(ActiveData_ace720) == 0x60, "ActiveData_ace720 size");

// Reference-counted smart pointer wrapper for ActiveData_ace720.
struct ActiveDataRef_ace720
{
    // Replaces the stored pointer without incrementing the new target's reference count.
    void SetAndDontIncrementRefCount(ActiveData_ace720* a_ptr)
    {
        if (ptr != nullptr && ptr != a_ptr) {
            ptr->RemoveReference();
        }
        ptr = a_ptr;
    }

    ActiveData_ace720* ptr;  // 00
};

class HkbBehaviorGraph_ace720
{
public:
    void BuildGraph(void* a_node, void* a_parent, std::int32_t a_index, std::int32_t a_flags,
                    PointerMap_ace720* a_map1, bool* a_flag, PointerMap_ace720* a_map2);
    void ResetActiveNodes();

    std::uint8_t         unk00[0x80];    // 00
    void*                rootGenerator;  // 80
    std::uint8_t         unk88[0x28];    // 88
    ActiveDataRef_ace720 activeNodes;    // B0
};
static_assert(offsetof(HkbBehaviorGraph_ace720, rootGenerator) == 0x80, "rootGenerator offset");
static_assert(offsetof(HkbBehaviorGraph_ace720, activeNodes) == 0xB0, "activeNodes offset");
