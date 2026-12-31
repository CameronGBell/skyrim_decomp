// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; names from momusdigital/f4_decomp@ac7151ed; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x904840 Filter904840::Function904840
// CI hash: 0x904840 ?Function904840@Filter904840@@QEAA_NPEAVInventoryEntryData@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "Filter904840_904840.h"

// Whether the vendor deals in the entry; may take the stacks out of it that the player does not own.
bool Filter904840::Function904840(InventoryEntryData* a_entry)
{
    const bool            shown = a_entry->Function940d00();
    TESBoundObject* const object = a_entry->object;
    bool                  result = false;
    if (shown && !a_entry->IsQuestObject() && vendor->CalculateSellsBuysObject(object, !unk08, false, true, ignoreKeywords)) {
        const TESFaction* const faction = vendor->vendorFaction;
        result = true;
        if (faction && !faction->vendorData.vendorValues.buysStolen && !acceptsStolen) {
            std::int32_t                  removed = 0;
            BSSimpleList<ExtraDataList*>* node = a_entry->extraLists;
            while (node && node->item) {
                PlayerCharacter* const player = g_player3230778;
                if (!a_entry->Function229900(player, node->item->GetOwner(), true)) {
                    ExtraDataList* const extra = node->item;
                    removed += extra->GetCount();
                    a_entry->extraLists->Remove(extra);
                    // The list has changed, so the walk starts again.
                    node = a_entry->extraLists;
                } else {
                    node = node->next;
                }
            }
            result = false;
            if (a_entry->GetCountDelta() > removed) {
                a_entry->SetCountDelta(a_entry->GetCountDelta() - removed);
                result = true;
            }
        }
    }
    return result;
}
