// Source exposure: mixed (CrashLogger PDB names; community declarations, public New Vegas sibling decompilation, shared project headers and pinned image analysis).
// Code origin: original reconstruction from the pinned image; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x23bcd0 InventoryChanges::AddCountToExistingEntry
// InventoryChanges::AddCountToExistingEntry: GUESS(low); adds the supplied count to the first matching entry
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, TESObjectREFR, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::GetGoldAmount, IsGold: CRASHLOGGER_PDB(59818@2026.10.24); IsGold is a member of TESContainer there
// TESContainer: from skyrim_shared/forms/TESContainer_1e0a10.h, labelled there
// InventoryChanges::GetContainer, GetContainer_2e8660, a_object, a_reference: GUESS(low); spelled as in the merged InventoryChanges_239cd0.h
// InventoryChanges::FindObjectOfType, Function49dca0, a_type, a_count: GUESS(low); the type is one of the kinds of object that the merged unmapped/support/FreeFunction_49dca0.h lists
// InventoryChanges::FindEntry, a_unused, a_refFormID, searching, node, extraNode, extra, ref: GUESS(low); the image also has this lookup out of line at 0x234120
// SimpleListNode_234120, Ref_234120, ExtraDataList_234120, GetRefHandle: from unmapped/support/FreeFunction_234120.h, labelled there
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: InventoryChanges::FindEntry, from this project's own unmapped/support/FreeFunction_234120.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:18499 has the same lookup; read while drafting to confirm that the search is a separate function (CC0-1.0)

#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_234120.h"
#include "../forms/TESContainer_1e0a10.h"

class TESBoundObject;
class TESObjectREFR;

TESContainer* GetContainer_2e8660(TESObjectREFR* a_reference);  // callee at 0x2e8660

bool IsGold(TESBoundObject* a_object);                               // callee at 0x1e0d00
bool Function49dca0(TESBoundObject* a_object, std::uint32_t a_type);  // callee at 0x49dca0

class InventoryEntryData
{
public:
    TESBoundObject*                             object;      // 00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t                                countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");

class InventoryChanges
{
public:
    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference.
    InventoryEntryData* FindEntry(TESBoundObject* a_object, std::uint32_t /* a_unused */, std::uint32_t a_refFormID) const
    {
        SimpleListNode_234120<InventoryEntryData*>* node = entryList;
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
        if (!entry || a_refFormID == 0) {
            return entry;
        }

        for (SimpleListNode_234120<ExtraDataList_234120*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            ExtraDataList_234120* const extra = extraNode->item;
            if (extra && extra->GetRefHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    // Adds the count to the object's entry. Does nothing when the object has no entry.
    void AddCountToExistingEntry(TESBoundObject* object, std::int32_t count);  // compared: 0x23bcd0

    std::int32_t    GetGoldAmount();                                                    // compared: 0x239b70
    TESBoundObject* FindObjectOfType(std::uint32_t a_type, std::int32_t& a_count);  // compared: 0x234e50

    // The container of the owning reference, if there is an owner.
    TESContainer* GetContainer() const { return owner ? GetContainer_2e8660(owner) : nullptr; }

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                              owner;      // 08
};
