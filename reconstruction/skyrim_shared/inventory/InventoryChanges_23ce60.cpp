// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (community headers; CrashLogger PDB names; the project's own accepted InventoryChanges units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23ce60 InventoryChanges::ClearContainerItemExtras
// CI hash: 0x23ce60 ?ClearContainerItemExtras@InventoryChanges@@QEAAXXZ
// Adapted bodies: none in this file (the header carries the project's own FindEntry body from InventoryChanges_23bcd0.h)
#include "InventoryChanges_23ce60.h"

// Resets the changed copies of the base container's objects to plain items.
void InventoryChanges::ClearContainerItemExtras()
{
    const TESContainer* const container = GetContainer();
    const std::uint32_t count = container->numContainerObjects;
    ContainerObject** const objects = container->containerObjects;
    for (std::uint32_t i = 0; i < count; ++i) {
        InventoryEntryData* const entry = FindEntry(objects[i]->obj, 0, 0);
        if (!entry) {
            continue;
        }

        BSSimpleList<ExtraDataList_234120*>* list = entry->extraLists;
        while (list) {
            ExtraDataList_234120* const extra = list->m_item;
            if (!extra) {
                break;
            }

            if (IsNonZero(GetTemper_1648c0(extra))) {
                ClearTemper_16e860(extra);
            }
            if (IsNonZero(GetCharge_164950(extra))) {
                ClearCharge_16e890(extra);
            }
            if (IsNonZero(GetValue_164920(extra))) {
                ClearValue_16e880(extra);
            }
            // NOTE: original passes the bool result of IsWorn through the same non-zero float tolerance check as the three float getters above.
            if (IsNonZero(IsWorn_164630(extra, true, false))) {
                ClearWorn_16e830(extra, false);
            }

            if (!extra->presence) {
                list->Remove(extra, nullptr, nullptr);
                list = entry->extraLists;
            } else {
                list = list->m_pkNext;
            }
        }
    }
}
