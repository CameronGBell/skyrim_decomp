// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation, named by the origin check only; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; the constructor of InventoryChanges follows the merged unit for 0x22b760.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22b2e0 MakeInventoryChanges
// Adapted bodies: InventoryChanges::InventoryChanges and InvalidateWeight from the merged skyrim_shared/inventory/InventoryChanges_22b760
#include "TESObjectREFR_22b2e0.h"

// Gives the record of what a reference carries, and makes an empty one first when it has none. Null for a reference that cannot hold items.
InventoryChanges* MakeInventoryChanges(TESObjectREFR* a_reference)
{
    InventoryChanges* changes = nullptr;
    if (a_reference) {
        ExtraDataList* extraList = &a_reference->extraList;
        // NOTE: original tests the address of the member too.
        if (extraList && a_reference->GetContainer()) {
            changes = extraList->GetInventoryChanges();
            if (!changes) {
                AutoMemContext context(kInventoryContext);
                changes = new InventoryChanges(a_reference);
                extraList->AddInventoryChanges(changes);
            }
        }
    }
    return changes;
}
