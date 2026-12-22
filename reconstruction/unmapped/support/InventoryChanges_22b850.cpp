// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x22b850 InventoryChanges::~InventoryChanges
// Adapted bodies: none.

#include "InventoryChanges_22b850.h"

// Frees all inventory entry data nodes, clears the entry list, notifies the owner, and deletes the list.
InventoryChanges::~InventoryChanges()
{
    InvEntryList* node = entryList00;
    while (node && node->item) {
        InventoryEntryData* entry = node->item;
        node = node->next;
        entry->ClearExtraLists();
        delete entry;
    }

    // NOTE: original dereferences without null check
    entryList00->Clear();

    if (owner08) {
        owner08->MarkChanged(0x8000020u);
    }

    delete entryList00;
}
