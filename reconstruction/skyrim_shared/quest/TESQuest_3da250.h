// Source exposure: mixed (community declarations through the shared header bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest_3da250, CollectItems, ForEachKeyedList, ItemList, ItemScrapList, unk008, tables, lists, a_items, a_functor, a_list, a_value, forList, addItems, it, last, item, i: GUESS(low) STANDIN
// QuestItem_3da250, unk00, unk50, ItemTable_3da250, table: GUESS(low) STANDIN
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, Iterator, Begin, End, AddUnique: declared and labelled in the included bscore/BSTArray_ce0a20.h
// Owner3dd510, ForEachValue: declared and labelled in the included gamebryo/nimain/Owner3dd510.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/Owner3dd510.h"

// An object the quest keeps in one of its lists.
struct QuestItem_3da250
{
    std::uint8_t unk00[0x50];  // 00
    std::uint32_t unk50;       // 50
};

// A table of item lists, kept per key.
struct ItemTable_3da250
{
    std::uint64_t unk00;           // 00
    Owner3dd510 table;             // 08
};

class TESQuest_3da250
{
public:
    virtual ~TESQuest_3da250();

    using ItemList = BSTArray<QuestItem_3da250*, BSTArrayHeapAllocator>;
    using ItemScrapList = BSTArray<QuestItem_3da250*, BSScrapArrayAllocator>;

    // Calls a_functor with each list of the keyed tables; the tables hold them as untyped values.
    template <class F>
    void ForEachKeyedList(const F& a_functor)
    {
        const auto forList = [&](void* a_value) { a_functor(static_cast<ItemList*>(a_value)); };
        for (std::uint32_t i = 0; i < 2; ++i) {
            tables[i].table.ForEachValue(forList);
        }
    }

    void CollectItems(ItemScrapList* a_items);  // compared: 0x3da250

    std::uint8_t unk008[0x110];   // 008
    ItemTable_3da250 tables[2];   // 118
    ItemList lists[6];            // 178
};
static_assert(offsetof(TESQuest_3da250, tables) == 0x118, "keyed tables");
static_assert(offsetof(TESQuest_3da250, lists) == 0x178, "plain lists");
