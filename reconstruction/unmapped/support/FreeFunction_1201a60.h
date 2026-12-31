// Source exposure: mixed (community declarations via bscore headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, MemoryManager: from the included headers, labelled there
// Function1201a60, Stream_1201a60, Item_1201a60, ItemArray_1201a60, Owner_1201a60, Mgr_1201a60, g_mgr_1201a60: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, ReadCount, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, ReadId, Load, Allocate, Reallocate, Resize, Lookup, unk00, unk08, array10, unk28, unk30, data, capacity, unk0C, size, items08, ptr20, a_out, a_size, a_stream, a_count, a_elemSize, a_frontCopy, a_shift, a_backCopy, a_id, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"

struct Stream_1201a60
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void ReadCount(std::uint32_t* a_out);  // 04 (+0x20)
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void ReadId(std::uint32_t* a_out);     // 0C (+0x60)
};

struct Item_1201a60
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Item_1201a60()
        : array10()
    {
        unk08 = 0;
        unk28 = 0;
        unk30 = 0xFFFFFFFFu;
    }

    virtual ~Item_1201a60();                      // 00
    virtual void Load(Stream_1201a60* a_stream);  // 01 (+0x08)

    std::uint8_t    unk08;    // 08
    BSTArray<void*> array10;  // 10
    std::uint64_t   unk28;    // 28
    std::uint32_t   unk30;    // 30
};
static_assert(offsetof(Item_1201a60, unk08) == 0x08, "Item_1201a60::unk08 offset");
static_assert(offsetof(Item_1201a60, array10) == 0x10, "Item_1201a60::array10 offset");
static_assert(offsetof(Item_1201a60, unk28) == 0x28, "Item_1201a60::unk28 offset");
static_assert(offsetof(Item_1201a60, unk30) == 0x30, "Item_1201a60::unk30 offset");
static_assert(sizeof(Item_1201a60) == 0x38, "Item_1201a60 size");

struct ItemArray_1201a60
{
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize);  // external: 0xce0cd0
    bool Reallocate(
        std::uint32_t a_count,
        std::uint32_t a_frontCopy,
        std::uint32_t a_shift,
        std::uint32_t a_backCopy,
        std::uint32_t a_elemSize);  // external: 0xce0d50

    inline void Resize(std::uint32_t a_count)
    {
        if (a_count != 0 && a_count != size && a_count > capacity) {
            bool ok = capacity == 0
                ? Allocate(a_count, sizeof(Item_1201a60*))
                : Reallocate(a_count, size, 0, 0, sizeof(Item_1201a60*));
            if (!ok) {
                return;
            }
        }
        size = a_count;
    }

    Item_1201a60** data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  size;      // 10
};
static_assert(offsetof(ItemArray_1201a60, capacity) == 0x08, "ItemArray_1201a60::capacity offset");
static_assert(offsetof(ItemArray_1201a60, size) == 0x10, "ItemArray_1201a60::size offset");

struct Owner_1201a60
{
    std::uint64_t     unk00;    // 00
    ItemArray_1201a60 items08;  // 08
    void*             ptr20;    // 20
};
static_assert(offsetof(Owner_1201a60, items08) == 0x08, "Owner_1201a60::items08 offset");
static_assert(offsetof(Owner_1201a60, ptr20) == 0x20, "Owner_1201a60::ptr20 offset");

struct Mgr_1201a60
{
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void* Lookup(std::uint32_t a_id);  // 02 (+0x10)
};

extern Mgr_1201a60* g_mgr_1201a60;

void Function1201a60(Owner_1201a60* a_self, Stream_1201a60* a_stream);  // compared: 0x1201a60
