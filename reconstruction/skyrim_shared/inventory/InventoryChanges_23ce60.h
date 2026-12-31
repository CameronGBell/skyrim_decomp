// Source exposure: mixed (community headers; CrashLogger PDB names; the project's own accepted InventoryChanges units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the FindEntry inline body is the project's own accepted InventoryChanges_23bcd0.h one; names as labelled below
// Adapted bodies: InventoryChanges::FindEntry, from this project's own skyrim_shared/inventory/InventoryChanges_23bcd0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_object, InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, ContainerObject, TESContainer::containerObjects, TESContainer::numContainerObjects, ContainerObject::count, ContainerObject::obj, ContainerObject::itemExtra, TESBoundObject, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, BSSimpleList::Remove, BSSimpleList::m_item, BSSimpleList::m_pkNext: from leaves/SimpleListDeletingDtor.h, labelled there
// GetTemper_1648c0, GetCharge_164950, IsWorn_164630, TESObjectREFR::GetContainer: CRASHLOGGER_PDB(59818@2026.10.24); free-function stand-ins for the ExtraDataList members of those names
// InventoryChanges::FindEntry, a_unused, a_refFormID, searching, node, extraNode, extra, ref: adapted from the project's own reconstruction/skyrim_shared/inventory/InventoryChanges_23bcd0.h
// ExtraDataList_234120, Ref_234120, GetRefHandle, presence, SimpleListNode_234120, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface: from unmapped/support/FreeFunction_234120.h and the skyrim_shared/refs/BSPointerHandleLookup.h it includes, labelled there
// InventoryChanges::GetContainer, InventoryChanges::ClearContainerItemExtras, IsNonZero, kEpsilon, ClearTemper_16e860, ClearCharge_16e890, GetValue_164920, ClearValue_16e880, ClearWorn_16e830, unk04, vtable, container, objects, i, list, a_value, a_list, a_eitherHand, a_leftHand: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../leaves/SimpleListDeletingDtor.h"
#include "../../unmapped/support/FreeFunction_234120.h"

class TESBoundObject;

float GetTemper_1648c0(ExtraDataList_234120* a_list);                                  // callee at 0x1648c0
void  ClearTemper_16e860(ExtraDataList_234120* a_list);                                // callee at 0x16e860
float GetCharge_164950(ExtraDataList_234120* a_list);                                  // callee at 0x164950
void  ClearCharge_16e890(ExtraDataList_234120* a_list);                                // callee at 0x16e890
float GetValue_164920(ExtraDataList_234120* a_list);                                   // callee at 0x164920
void  ClearValue_16e880(ExtraDataList_234120* a_list);                                 // callee at 0x16e880
bool  IsWorn_164630(ExtraDataList_234120* a_list, bool a_eitherHand, bool a_leftHand);  // callee at 0x164630
void  ClearWorn_16e830(ExtraDataList_234120* a_list, bool a_leftHand);                 // callee at 0x16e830

// True for a value that is not zero within a small tolerance.
inline bool IsNonZero(float a_value)
{
    constexpr float kEpsilon = 0.0001f;
    return std::fabs(a_value) > kEpsilon;
}

struct ContainerObject
{
    std::int32_t    count;      // 00
    std::uint32_t   unk04;      // 04
    TESBoundObject* obj;        // 08
    void*           itemExtra;  // 10
};

class TESContainer
{
public:
    void*             vtable;               // 00, the base component's table
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");

class TESObjectREFR
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
};

class InventoryEntryData
{
public:
    TESBoundObject*   object;      // 00
    BSSimpleList<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t      countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class InventoryChanges
{
public:
    // The container of the owning reference, if there is an owner.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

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

        for (BSSimpleList<ExtraDataList_234120*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->m_pkNext) {
            ExtraDataList_234120* const extra = extraNode->m_item;
            if (extra && extra->GetRefHandle().handle != 0) {
                BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    // Clears temper, charge, the third tracked value and the worn mark from the changed copies of the base container's
    // objects, and drops extra data lists that end up empty.
    void ClearContainerItemExtras();  // compared: 0x23ce60

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                              owner;      // 08
};
