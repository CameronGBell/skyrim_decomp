// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing, sibling symbol files, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, MagicItem, IngredientItem, AlchemyItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the run-time type information has the class names too
// MagicItem::IsFood, InventoryChanges, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, InventoryChanges::entryList, InventoryChanges::owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::FindEntry, entry, node, searching, extraNode, extra, ref: from the merged InventoryChanges_23bcd0.h and its unit, whose body is repeated here
// InventoryChanges::GetFirstFoodEntry, InventoryChanges::GetContainer, InventoryEntryData::GetCountDelta, kInventoryContext, TESBoundObject::BoundSlot*, TESBoundObject::unk20, MagicItem::MagicSlot*: GUESS(low)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESObjectREFR::GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// MemoryManager: from bscore/MemoryManager.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESContainer, ContainerObject: from skyrim_shared/forms/TESContainer_1e0a10.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESContainer_1e0a10.h"
#include "unmapped/support/FreeFunction_234120.h"

// The memory context that inventory data is counted under.
constexpr std::uint32_t kInventoryContext = 0x62;

class TESBoundObject : public TESForm
{
public:
    virtual void BoundSlot3B();  // 3B
    virtual void BoundSlot3C();  // 3C
    virtual void BoundSlot3D();  // 3D
    virtual void BoundSlot3E();  // 3E
    virtual void BoundSlot3F();  // 3F
    virtual void BoundSlot40();  // 40
    virtual void BoundSlot41();  // 41
    virtual void BoundSlot42();  // 42
    virtual void BoundSlot43();  // 43
    virtual void BoundSlot44();  // 44
    virtual void BoundSlot45();  // 45
    virtual void BoundSlot46();  // 46
    virtual void BoundSlot47();  // 47
    virtual void BoundSlot48();  // 48
    virtual void BoundSlot49();  // 49
    virtual void BoundSlot4A();  // 4A
    virtual void BoundSlot4B();  // 4B
    virtual void BoundSlot4C();  // 4C
    virtual void BoundSlot4D();  // 4D
    virtual void BoundSlot4E();  // 4E
    virtual void BoundSlot4F();  // 4F
    virtual void BoundSlot50();  // 50
    virtual void BoundSlot51();  // 51
    virtual void BoundSlot52();  // 52

    std::uint8_t unk20[0x10];  // 20
};

class MagicItem : public TESBoundObject
{
public:
    virtual void MagicSlot53();  // 53
    virtual void MagicSlot54();  // 54
    virtual void MagicSlot55();  // 55
    virtual void MagicSlot56();  // 56
    virtual void MagicSlot57();  // 57
    virtual void MagicSlot58();  // 58
    virtual void MagicSlot59();  // 59
    virtual void MagicSlot5A();  // 5A
    virtual void MagicSlot5B();  // 5B
    virtual void MagicSlot5C();  // 5C
    virtual bool IsFood() const;  // 5D
};

class IngredientItem : public MagicItem
{
};

class AlchemyItem : public MagicItem
{
};

class InventoryEntryData
{
public:
    InventoryEntryData(TESBoundObject* a_object, std::int32_t a_countDelta);  // callee at 0x227ef0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // How many more or fewer of the object there are than the base container lists.
    std::int32_t GetCountDelta() const { return countDelta; }

    TESBoundObject* object;          // 00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;  // 08
    std::int32_t countDelta;         // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

class InventoryChanges
{
public:
    // The container of the owner's base object, or null without an owner.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

    // The entry for the object, or null. With a reference form ID, the entry must also hold extra data that
    // stands for that reference. (The body the merged InventoryChanges_23bcd0.h declares.)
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

    InventoryEntryData* GetFirstFoodEntry();  // compared: 0x2398b0

    SimpleListNode_234120<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR* owner;                          // 08
};
