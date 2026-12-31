// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6dc220 EquipManager6dc220::EquipEntry
// CI hash: 0x6dc220 ?EquipEntry@EquipManager6dc220@@QEAAXPEAUActorObj_6dd610@@PEBUEntry6dc220@@HPEAX@Z
// Adapted bodies: none
#include "EquipManager6dc220.h"

// Takes the first copy that is not worn yet, so that a second copy of a worn object can be equipped.
void EquipManager6dc220::EquipEntry(ActorObj_6dd610* a_actor, const Entry6dc220* a_entry, std::int32_t a_count, void* a_slot)
{
    if (a_actor && a_entry && a_entry->object) {
        if (!a_slot) {
            a_slot = Function6dd610(this, a_actor, a_entry->object);
        }
        ExtraList6dc220*       extraList = nullptr;
        const ExtraNode6dc220* node = a_entry->extraLists;
        while (!extraList && node && node->item) {
            if (!node->item->IsWorn(true, false)) {
                extraList = node->item;
            }
            node = node->next;
        }
        const EquipParams6dc220 params(extraList, a_count, a_slot);
        EquipObject(a_actor, a_entry->object, params);
    }
}
