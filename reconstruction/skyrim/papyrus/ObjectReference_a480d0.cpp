// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa480d0 papyrus::ObjectReference::RemoveAllItems
// CI hash: 0xa480d0 ?RemoveAllItems@ObjectReference@papyrus@@SAXPEAXIPEAVTESObjectREFR@@1_N2@Z
// Adapted bodies: none.
#include "ObjectReference_a480d0.h"

// Script native: empties the inventory of the reference, into another reference if one is given.
void papyrus::ObjectReference::RemoveAllItems(void* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self,
                                              TESObjectREFR* a_transferTo, bool a_keepOwnership, bool a_removeQuestItems)
{
    ExtraDataList* const extraList = &a_self->extraList;
    if (extraList) {
        InventoryChanges* const changes = extraList->GetInventoryChanges();
        if (changes) {
            changes->RemoveAllItems(a_self, a_transferTo, false, a_keepOwnership, false, a_removeQuestItems);
            g_player3230778->Function74ad20(a_self);
        }
    }
}
