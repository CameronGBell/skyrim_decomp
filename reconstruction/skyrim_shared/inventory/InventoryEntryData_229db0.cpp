// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling decompilation code through the included list header).
// Code origin: original reconstruction from the pinned image listing; the list methods come from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x229db0 InventoryEntryData::Function229db0
// Adapted bodies: none
#include "InventoryEntryData_229db0.h"

// Makes a_owner the owner of these items; without an owner the first record of the items is thrown away.
void InventoryEntryData::Function229db0(TESForm* a_owner)
{
    if (a_owner) {
        if (extraLists) {
            ExtraDataList* const extra = extraLists->m_item;
            if (extra) {
                extra->SetOwnerForm(a_owner);
                return;
            }
        }

        ExtraDataList* const extra = new ExtraDataList;
        extra->SetCount(static_cast<std::uint16_t>(countDelta));
        extra->SetOwnerForm(a_owner);
        if (!extraLists) {
            extraLists = new BSSimpleList<ExtraDataList*>(nullptr);
        }
        extraLists->AddHead(extra, nullptr, nullptr);
    } else if (extraLists) {
        ExtraDataList* const extra = extraLists->m_item;
        if (extra) {
            extraLists->Remove(extra, nullptr, nullptr);
            delete extra;
        }
    }
}
