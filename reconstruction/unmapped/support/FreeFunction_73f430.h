// Source exposure: mixed (community declarations through bscore/MemoryManager.h and bscore/BSTArray_73c7e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function73f430, Item_73f430, ItemArray_73f430, Owner_73f430, DeallocateStorage_ce0ed0, AllocateMemory_73f430: GUESS(low)
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// BSTArrayHeapAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSTArray_73c7e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_73c7e0.h"
#include "../../bscore/MemoryManager.h"

void DeallocateStorage_ce0ed0(BSTArrayHeapAllocator* a_alloc);  // callee at 0xce0ed0

inline void* AllocateMemory_73f430(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct Item_73f430
{
    Item_73f430() :
        unk00(0),
        unk08(-1),
        unk0C(0),
        unk10(0)
    {}

    void CopyFrom(const Item_73f430& a_other)
    {
        *this = a_other;
    }

    void* operator new(std::size_t a_size)
    {
        return AllocateMemory_73f430(a_size);
    }

    void operator delete(void* a_ptr)
    {
        ::operator delete(a_ptr, sizeof(Item_73f430));
    }

    std::uint64_t unk00;  // 00
    std::int32_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(Item_73f430) == 0x18, "Item_73f430 size");

struct ItemArray_73f430 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ItemArray_73f430() {}

    ~ItemArray_73f430()
    {
        Clear();
    }

    void* operator new(std::size_t a_size)
    {
        return AllocateMemory_73f430(a_size);
    }

    template <class Visitor>
    void ForEach(Visitor a_visitor)
    {
        if (_size != 0) {
            Item_73f430** it = static_cast<Item_73f430**>(_data);
            Item_73f430** const end = it + _size;
            for (; it != end; ++it) {
                if (!a_visitor(*it)) {
                    break;
                }
            }
        }
    }

    Item_73f430* const* GetData() const
    {
        return static_cast<Item_73f430* const*>(_data);
    }

    void Clear()
    {
        if (_data) {
            DeallocateStorage_ce0ed0(this);
            _size = 0;
        }
    }

    std::uint32_t AddUninitialized()
    {
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> functor(this);
        return AppendIndex(functor, _capacity, sizeof(Item_73f430*));
    }

    void push_back(Item_73f430* a_value)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != static_cast<std::uint32_t>(-1)) {
            static_cast<Item_73f430**>(_data)[index] = a_value;
        }
    }
};
static_assert(sizeof(ItemArray_73f430) == 0x18, "ItemArray_73f430 size");

struct Owner_73f430
{
    std::uint8_t      unk00[0x18];  // 00
    ItemArray_73f430* items;        // 18
};
static_assert(offsetof(Owner_73f430, items) == 0x18, "Owner_73f430::items offset");

void Function73f430(Owner_73f430* a_self, const ItemArray_73f430* a_src);  // compared: 0x73f430
