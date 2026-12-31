// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; sibling bodies from leaves/SimpleListDeletingDtor.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; list removal helpers adapted from leaves/SimpleListDeletingDtor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22d840 Function22d840
// Adapted bodies: SimpleList_22d840::RemoveAll from momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (CC0-1.0); IsEmpty, RemoveHead, Remove from momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576, bssimplelist.inl:81, :97 (CC0-1.0), via leaves/SimpleListDeletingDtor.h.
#include "FreeFunction_22d840.h"

// Removes and deletes inventory entries whose extra data lists lack an alias or matching reference extra type.
void Function22d840(SimpleList_22d840<InventoryEntry_22d840*>** a_list)
{
    SimpleList_22d840<InventoryEntry_22d840*>* cur = *a_list;
    SimpleList_22d840<InventoryEntry_22d840*>* prev = nullptr;
    while (cur && !cur->IsEmpty()) {
        bool keep = false;
        InventoryEntry_22d840* entry = cur->item;
        SimpleList_22d840<ExtraDataList_22d840*>* extra = entry->extraLists08;
        while (extra && !extra->IsEmpty() && !keep) {
            ObjectRefHandle_22d840 handle;
            const RefHandlePtr_22d840 ref(*extra->item->GetReferenceHandle(&handle));
            keep = extra->item->HasAlias() || (ref && ref->extraList70.HasType(0x88u));
            extra = extra->next;
        }
        if (keep) {
            prev = cur;
            cur = cur->next;
        } else {
            if (prev) {
                prev->Remove(entry);
                cur = prev->next;
            } else {
                cur->RemoveHead();
            }
            delete entry;
        }
    }
}
