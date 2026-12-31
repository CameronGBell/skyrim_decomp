// Source exposure: mixed (community headers; the project's own accepted InventoryChanges units; the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, TESBoundObject, TESContainer, ContainerObject, containerObjects, numContainerObjects, count, obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::FindEntry: adapted from the project's own reconstruction/skyrim_shared/inventory/InventoryChanges_23bcd0.h
// InventoryChanges::Function234d10, formType, a_type, a_count, found, entry, item: GUESS(low)
// TESObjectREFR::GetContainer: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESContainer::HasItem: from skyrim_shared/forms/TESContainer_1e0a10.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../forms/TESContainer_1e0a10.h"
#include "../../unmapped/support/FreeFunction_234120.h"

// The form type a bound object declares for itself, one byte near the end of the form header.
class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "TESBoundObject::formType offset");

class InventoryEntryData
{
public:
    TESBoundObject* object;                                        // 00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;      // 08
    std::int32_t countDelta;                                       // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData::countDelta offset");

class InventoryChanges
{
public:
    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference. (The project's own accepted InventoryChanges_23bcd0.h body.)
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

    // Finds the first bound object of a form type, in the owner's container and then among the changes,
    // and says how many there are of it.
    TESBoundObject* Function234d10(std::uint32_t a_type, std::int32_t& a_count);  // compared: 0x234d10

    // The container of the owning reference, if there is an owner.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                              owner;      // 08
};
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "InventoryChanges::entryList offset");
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");
static_assert(sizeof(InventoryChanges) == 0x10, "InventoryChanges size");
