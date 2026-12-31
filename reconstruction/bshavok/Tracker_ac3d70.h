// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_ac3d70, g_allocator_ac3d70, SubEntry_ac3d70, Item_ac3d70, ItemArray_ac3d70, Reserve_ac3d70, Lookup_ac3d70, Provider_ac3d70, Tracker_ac3d70, BufFree, ClearAndDeallocate, ResizeUninit, GetItems, GetProvider, FindMemberOffset, unk00, unk02, unk04, unk08, unk10, unk13, unk18, subs, unk20, subCount, data, size, capacityAndFlags, unk30, Slot00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_ac3d70
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_ac3d70 g_allocator_ac3d70;

struct SubEntry_ac3d70
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    void*         unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(SubEntry_ac3d70) == 0x20, "SubEntry_ac3d70 size");

struct Item_ac3d70
{
    std::uint8_t     unk00[0x13];  // 00
    std::uint8_t     unk13;        // 13
    SubEntry_ac3d70* subs;         // 18
    std::uint64_t    unk20;        // 20
    std::uint16_t    subCount;     // 28
};
static_assert(offsetof(Item_ac3d70, unk13) == 0x13, "unk13 offset");
static_assert(offsetof(Item_ac3d70, subs) == 0x18, "subs offset");
static_assert(offsetof(Item_ac3d70, subCount) == 0x28, "subCount offset");

struct ItemArray_ac3d70;

void Reserve_ac3d70(Allocator_ac3d70& a_alloc, ItemArray_ac3d70* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct ItemArray_ac3d70
{
    // Initializes an empty non-owning item pointer array.
    ItemArray_ac3d70() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    // Releases the array buffer if owned.
    inline void ClearAndDeallocate(Allocator_ac3d70& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
            a_alloc.BufFree(data, cap * 8);
        }
    }

    // Destroys the item array using the global allocator.
    ~ItemArray_ac3d70()
    {
        ClearAndDeallocate(g_allocator_ac3d70);
    }

    // Ensures capacity and updates the logical size.
    void ResizeUninit(std::int32_t a_newSize)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_newSize) {
            const std::int32_t doubled = cap * 2;
            Reserve_ac3d70(g_allocator_ac3d70, this, a_newSize < doubled ? doubled : a_newSize, 8);
        }
        size = a_newSize;
    }

    Item_ac3d70** data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

void* Lookup_ac3d70(void* a_key, void* a_table);

class Provider_ac3d70
{
public:
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual std::int64_t GetItems(Item_ac3d70** a_out);
};

class Tracker_ac3d70
{
public:
    Provider_ac3d70* GetProvider();
    std::uint64_t    FindMemberOffset(void* a_target);

    std::uint8_t unk00[0x30];  // 00
    void*        unk30;        // 30
};
static_assert(offsetof(Tracker_ac3d70, unk30) == 0x30, "unk30 offset");
