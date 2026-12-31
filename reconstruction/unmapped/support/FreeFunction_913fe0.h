// Source exposure: mixed (the pinned image listing; the sources of skyrim_shared/inventory/InventoryEntryData_2284d0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle_913fe0, OwnerRef_913fe0, ArrayAlloc_913fe0, ArraySize_913fe0, EntryArray_913fe0, InventoryChanges_913fe0, Filter_913fe0, ListItem_913fe0, ItemList_913fe0, g_nullHandle_913fe0, SetupEntry_913fe0, Function913fe0: GUESS(low)
// InventoryEntryData: from skyrim_shared/inventory/InventoryEntryData_2284d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/inventory/InventoryEntryData_2284d0.h"

struct Handle_913fe0 {
    std::uint32_t value;  // 0x00
};
static_assert(sizeof(Handle_913fe0) == 0x04, "Handle_913fe0 size");

extern Handle_913fe0 g_nullHandle_913fe0;

struct OwnerRef_913fe0 {
    Handle_913fe0* CreateRefHandle(Handle_913fe0* a_out);  // callee at 0x2f60c0
};

struct ArrayAlloc_913fe0 {
    ArrayAlloc_913fe0();   // callee at 0xce0cb0
    ~ArrayAlloc_913fe0();  // callee at 0xce0f30
    void Free();           // callee at 0xce0ed0

    InventoryEntryData** data;  // 0x00
    std::uint32_t capacity;     // 0x08
    std::uint32_t unk0C;        // 0x0C
};
static_assert(sizeof(ArrayAlloc_913fe0) == 0x10, "ArrayAlloc_913fe0 size");

struct ArraySize_913fe0 {
    ArraySize_913fe0();   // callee at 0xce0970
    ~ArraySize_913fe0();  // callee at 0xce0ca0

    std::uint32_t size;   // 0x00
};
static_assert(sizeof(ArraySize_913fe0) == 0x04, "ArraySize_913fe0 size");

struct EntryArray_913fe0 : public ArrayAlloc_913fe0, public ArraySize_913fe0 {
    ~EntryArray_913fe0()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    InventoryEntryData** begin()
    {
        return size == 0 ? nullptr : data;
    }

    InventoryEntryData** end()
    {
        if (size == 0) {
            return nullptr;
        }
        return data + size;
    }
};
static_assert(sizeof(EntryArray_913fe0) == 0x18, "EntryArray_913fe0 size");

struct InventoryChanges_913fe0 {
    void CollectEntries(void* a_arg, EntryArray_913fe0* a_out);  // callee at 0x2394c0

    std::uint64_t unk00;     // 0x00
    OwnerRef_913fe0* owner;  // 0x08
};
static_assert(offsetof(InventoryChanges_913fe0, owner) == 0x08, "owner offset");

struct Filter_913fe0 {
    bool Accept(InventoryEntryData* a_entry);  // callee at 0x914af0
};

struct ListItem_913fe0 {
    std::uint8_t unk00[0x18];  // 0x00
    std::uint64_t unk18;       // 0x18
};
static_assert(offsetof(ListItem_913fe0, unk18) == 0x18, "unk18 offset");

struct ItemList_913fe0 {
    ListItem_913fe0* AddItem(InventoryEntryData* a_entry, const Handle_913fe0& a_handle);  // callee at 0x904df0
};

void SetupEntry_913fe0(InventoryEntryData* a_entry, void* a_itemData);  // callee at 0x940e50

// Collects inventory entries from a_changes, adds matching ones to a_list, and deletes rejected entries.
void Function913fe0(ItemList_913fe0* a_list, InventoryChanges_913fe0* a_changes, void* a_arg, Filter_913fe0* a_filter);  // compared: 0x913fe0
