// Source exposure: mixed (the pinned image listing; this project's header of 0x913fe0; the sources of skyrim_shared/inventory/InventoryEntryData_2284d0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x913fe0 (unmapped/support/FreeFunction_913fe0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x946110 Function946110
// CI hash: 0x946110 ?Function946110@@YAXPEAUItemList_913fe0@@PEAUInventoryChanges_913fe0@@PEAX@Z
// Adapted bodies: 0x913fe0 (reconstruction/unmapped/support/FreeFunction_913fe0.cpp).
#include "FreeFunction_946110.h"

// 0x946110
// Collects inventory entries from a_changes, adds those the menu shows to a_list, and deletes the others.
void Function946110(ItemList_913fe0* a_list, InventoryChanges_913fe0* a_changes, void* a_arg)
{
    if (!a_changes) {
        return;
    }

    EntryArray_913fe0 entries;
    Handle_913fe0 handle;
    std::uint32_t rawHandle;
    if (a_changes->owner) {
        rawHandle = a_changes->owner->CreateRefHandle(&handle)->value;
    } else {
        rawHandle = g_nullHandle_913fe0.value;
    }
    handle.value = rawHandle;

    a_changes->CollectEntries(a_arg, &entries);

    for (InventoryEntryData** it = entries.begin(); it != entries.end(); ++it) {
        if ((*it)->Function940d00()) {
            ListItem_913fe0* item = a_list->AddItem(*it, handle);
            SetupEntry_913fe0(*it, &item->unk18);
        } else {
            delete *it;
            *it = nullptr;
        }
    }
}
