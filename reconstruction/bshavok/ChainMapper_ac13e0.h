// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ChainMapper_ac13e0, Allocator_ac13e0, HeapAllocator_ac13e0, ChainNode_ac13e0, MapEntry_ac13e0, PointerMap_ac13e0, InplacePtrArray_ac13e0, Slot00, Slot01, Slot02, Slot03, FreeBuffer, data, size, capacityAndFlags, storage, unk00, unk08, unk0c, unk20, key, value, entries, PushBack, MapChain, a_ptr, a_bytes, a_item, a_node, a_ctx, a_map, a_alloc, a_array, a_elemSize, a_key, a_val, a_self, g_arrayAlloc_ac13e0, LookupNode_abe3c0, GrowArray_aa3780, FindInMap_aa6700, NextChainNode_ac2210, InsertIntoMap_aa6a60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_ac13e0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void FreeBuffer(void* a_ptr, std::int32_t a_bytes);  // 04 (0x20)
};

class HeapAllocator_ac13e0 : public Allocator_ac13e0
{
};

extern HeapAllocator_ac13e0 g_arrayAlloc_ac13e0;

struct ChainNode_ac13e0
{
    void*            unk00;     // 00
    std::uint64_t    unk08[3];  // 08
    ChainNode_ac13e0* unk20;    // 20
};
static_assert(offsetof(ChainNode_ac13e0, unk20) == 0x20, "unk20 offset");

struct MapEntry_ac13e0
{
    void*        key;    // 00
    std::int32_t value;  // 08
    std::int32_t unk0c;  // 0C
};
static_assert(sizeof(MapEntry_ac13e0) == 0x10, "MapEntry_ac13e0 size");

struct PointerMap_ac13e0
{
    MapEntry_ac13e0* entries;  // 00
    std::int32_t     unk08;    // 08
    std::int32_t     unk0c;    // 0C
};

struct InplacePtrArray_ac13e0;
struct ChainMapper_ac13e0;

extern void* LookupNode_abe3c0(void* a_ctx, const void* a_node);
extern void GrowArray_aa3780(Allocator_ac13e0* a_alloc, InplacePtrArray_ac13e0* a_array, std::int32_t a_elemSize);
extern std::int32_t FindInMap_aa6700(const PointerMap_ac13e0* a_map, const void* a_key);
extern ChainNode_ac13e0* NextChainNode_ac2210(ChainMapper_ac13e0* a_self, ChainNode_ac13e0* a_node);
extern void InsertIntoMap_aa6a60(PointerMap_ac13e0* a_map, Allocator_ac13e0* a_alloc, void* a_key, std::intptr_t a_val);

struct InplacePtrArray_ac13e0
{
    // Initializes an inline pointer array with capacity 16.
    InplacePtrArray_ac13e0()
        : data(storage)
        , size(0)
        , capacityAndFlags(0x80000010)
    {
    }

    // Frees heap storage if the array outgrew its inline buffer.
    ~InplacePtrArray_ac13e0()
    {
        std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags);
        size = 0;
        if (cap >= 0) {
            Allocator_ac13e0& alloc = g_arrayAlloc_ac13e0;
            alloc.FreeBuffer(data, (cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(void*)));
        }
    }

    // Appends one pointer, growing the backing store when full.
    void PushBack(void* a_item)
    {
        if (size == static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFF)) {
            GrowArray_aa3780(&g_arrayAlloc_ac13e0, this, static_cast<std::int32_t>(sizeof(void*)));
        }
        data[size++] = a_item;
    }

    void**        data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    void*         storage[16];       // 10
};

struct ChainMapper_ac13e0
{
    void MapChain(ChainNode_ac13e0* a_node, void* a_ctx, PointerMap_ac13e0* a_map);

    std::uint64_t unk00;  // 00
};
