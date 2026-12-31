// Source exposure: mixed (community declarations; CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x237410 InventoryChanges::AcceptWithType
// Adapted bodies: none
#include "InventoryChanges_237410.h"

// Whether a list node carries an inventory entry to visit.
inline bool HasEntry237410(BSSimpleList<InventoryEntryData*>* a_node)
{
    return a_node != nullptr && a_node->item != nullptr;
}

void InventoryChanges::AcceptWithType(ItemVisitor& a_visitor, std::uint32_t a_type)
{
    BSSimpleList<InventoryEntryData*>* node = entryList;
    while (HasEntry237410(node)) {
        InventoryEntryData* entry = node->item;
        node = node->next;
        bool visited = false;
        BSSimpleList<ExtraDataList*>* extra = entry->extraLists;
        TESForm* object = entry->object;
        if (a_type != 0 && static_cast<std::uint32_t>(object->formType) != a_type) {
            continue;
        }
        if (!a_visitor.ShouldVisit(entry, object)) {
            continue;
        }
        if (!extra) {
            continue;
        }
        while (extra && !visited) {
            ExtraDataList* list = extra->item;
            extra = extra->next;
            if (!list) {
                continue;
            }
            if (list->HasHotkey()) {
                a_visitor.Visit(entry);
                visited = true;
            }
        }
    }
}
