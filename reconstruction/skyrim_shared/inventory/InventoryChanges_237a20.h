// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; sibling sources through the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryChanges::FindEntry, from the merged InventoryChanges_23bcd0.h
// InventoryChanges, entryList, owner, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, declared again because the merged headers of the class do not have this function
// InventoryChanges::RemoveFavorite: CRASHLOGGER_PDB(59818@2026.10.24)
// a_entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in its declaration of RemoveFavorite
// SendInventoryUpdateMessage, a_inventoryRef, a_updateObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindEntry, a_object, a_unused, a_refFormID, a_extra, searching, node, entry, extraNode, extra, ref: GUESS(low)
// InventoryEntryData, BSSimpleList, ExtraDataList, TESBoundObject: from InventoryEntryData_228290.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/inventory/InventoryEntryData_228290.h"

class TESObjectREFR;

// Tells the open menus that an object of the reference's inventory has changed.
void SendInventoryUpdateMessage(TESObjectREFR* a_inventoryRef, const TESBoundObject* a_updateObj);  // callee at 0x98dea0

// What changed in the inventory of a reference.
class InventoryChanges
{
public:
    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference.
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t /* a_unused */, std::uint32_t a_refFormID) const
    {
        BSSimpleList<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            InventoryEntryData* const entry = node->item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->next;
            }
        }
        if (!node) {
            return nullptr;
        }

        InventoryEntryData* const entry = node->item;
        if (a_refFormID == 0) {
            return entry;
        }

        for (BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            ExtraDataList* const extra = extraNode->item;
            if (extra && extra->GetReferenceHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetReferenceHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    void RemoveFavorite(InventoryEntryData* a_entry, ExtraDataList* a_extra);  // compared: 0x237a20

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");
