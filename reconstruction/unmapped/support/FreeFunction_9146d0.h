// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from unmapped/support/ItemList_903660.h in this repository, with this function's own item fields and sort/prepare calls.
// SPDX-License-Identifier: CC0-1.0
// ScriptObjects_9146d0::RemoveElements, ScriptObjects_9146d0::PushBack: CRASHLOGGER_PDB(59818@2026.10.24)
// Function9146d0, ScriptObjects_9146d0, ScriptValue_9146d0, InventoryEntry_9146d0, Order_9146d0, Item_9146d0, ItemArray_9146d0, ItemList_9146d0: GUESS(low) STANDIN
// Clear, Add, IsQuestObject, Evaluate, GetFilterFlag, CanUseFilter_940f40, Partition, SortRange, SortRangeOutOfLine, Sort, begin, end: GUESS(low)
// objects, type, value, unk00, entry, unk10, scriptItem, value30, value34, isQuest38, unk39, data, capacity, size, unk14, scriptItems, items, disabled: GUESS(low)
// a_self, a_order, a_array, a_index, a_count, a_value, a_entry, a_out30, a_out34, a_flag1, a_flag2, a_filter, a_first, a_last, item, pivot: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class ScriptValue_9146d0;

// The script engine's side of an array that a script value refers to.
class ScriptObjects_9146d0
{
public:
    bool RemoveElements(void* a_array, std::uint32_t a_index, std::int32_t a_count);  // callee at 0xcf6f40
    bool PushBack(void* a_array, const ScriptValue_9146d0& a_value);                   // callee at 0xcf6ab0
};

// A value shared with the user interface scripts.
class ScriptValue_9146d0
{
public:
    void Clear() { objects->RemoveElements(value, 0, -1); }
    void Add(const ScriptValue_9146d0& a_value) { objects->PushBack(value, a_value); }

    ScriptObjects_9146d0* objects;  // 00
    std::uint64_t         type;     // 08
    void*                 value;    // 10
};
static_assert(sizeof(ScriptValue_9146d0) == 0x18, "ScriptValue_9146d0 size");

// An inventory entry paired with a list row.
class InventoryEntry_9146d0
{
public:
    bool IsQuestObject() const;  // callee at 0x228e90
};

// Scores or orders an inventory entry during list rebuilding.
class Order_9146d0
{
public:
    void Evaluate(InventoryEntry_9146d0* a_entry, float& a_out30, std::uint32_t& a_out34, bool a_flag1, bool a_flag2);  // callee at 0x941680
};

// One row of the list.
class Item_9146d0
{
public:
    std::int32_t GetFilterFlag() const;  // callee at 0x915090

    std::uint64_t          unk00;       // 00
    InventoryEntry_9146d0* entry;       // 08
    std::uint64_t          unk10;       // 10
    ScriptValue_9146d0     scriptItem;  // 18
    float                  value30;     // 30
    std::uint32_t          value34;     // 34
    bool                   isQuest38;   // 38
    bool                   unk39;       // 39
};
static_assert(offsetof(Item_9146d0, entry) == 0x08, "Item_9146d0::entry offset");
static_assert(offsetof(Item_9146d0, scriptItem) == 0x18, "Item_9146d0::scriptItem offset");
static_assert(offsetof(Item_9146d0, value30) == 0x30, "Item_9146d0::value30 offset");
static_assert(offsetof(Item_9146d0, unk39) == 0x39, "Item_9146d0::unk39 offset");

bool CanUseFilter_940f40(std::uint32_t a_filter);  // callee at 0x940f40

// The rows, held as pointers.
class ItemArray_9146d0
{
public:
    Item_9146d0** begin() const
    {
        if (size == 0) {
            return nullptr;
        }
        return data;
    }

    Item_9146d0** end() const
    {
        if (size == 0) {
            return nullptr;
        }
        return data + size;
    }

    // Sorts all rows; fewer than two need no work.
    void Sort(Order_9146d0& a_order)
    {
        if (size > 1) {
            SortRange(a_order, 0, size - 1);
        }
    }

    // Sorts the rows from the first to the last index, both included.
    void SortRange(Order_9146d0& a_order, std::uint32_t a_first, std::uint32_t a_last)
    {
        if (a_first < a_last) {
            const std::uint32_t pivot = Partition(a_order, a_first, a_last);
            if (pivot) {
                SortRangeOutOfLine(a_order, a_first, pivot - 1);
            }
            if (pivot < size - 1) {
                SortRangeOutOfLine(a_order, pivot + 1, a_last);
            }
        }
    }

    std::uint32_t Partition(Order_9146d0& a_order, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x914130
    void SortRangeOutOfLine(Order_9146d0& a_order, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x914360

    Item_9146d0** data;      // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ItemArray_9146d0) == 0x18, "ItemArray_9146d0 size");

// A list shown by a menu, with a copy of its rows for the scripts.
class ItemList_9146d0
{
public:
    std::uint8_t       unk00[0x20];  // 00
    ScriptValue_9146d0 scriptItems;  // 20
    ItemArray_9146d0   items;        // 38
    bool               disabled;     // 50
};
static_assert(offsetof(ItemList_9146d0, disabled) == 0x50, "ItemList_9146d0::disabled offset");

// Filters, evaluates, sorts, and repopulates the list's script array.
void Function9146d0(ItemList_9146d0* a_self, Order_9146d0& a_order);  // compared: 0x9146d0
