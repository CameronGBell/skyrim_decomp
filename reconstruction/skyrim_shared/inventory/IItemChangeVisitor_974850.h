// Source exposure: mixed (community headers; sibling decompilation code through TESForm_39de90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, BGSBipedObjectForm, a_slot, TESBoundObject, IsWorn, extraLists, countDelta, InventoryChanges, IItemChangeVisitor, Visit, a_entry, ShouldVisit, a_object, next, object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/extradata/ExtraDataList_2ff700.h
// Unk_03, FillsBipedSlot, GetBipedObjectForm, ExtraListNode, item, GetCountDelta, kContinue, a_unk02, a_unk03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm_39de90.h"
#include "../extradata/ExtraDataList_2ff700.h"

class InventoryEntryData;

// What an item covers on the body of its wearer.
class BGSBipedObjectForm
{
public:
    bool FillsBipedSlot(std::int32_t a_slot) const;  // callee at 0x1d2170
};

// An item that an inventory can hold.
class TESBoundObject : public TESForm
{
public:
    BGSBipedObjectForm* GetBipedObjectForm();  // callee at 0x1d21c0
};

// One item of an inventory with the changes to it.
class InventoryEntryData
{
public:
    // A list of extra data, one node per stack.
    struct ExtraListNode
    {
        ExtraDataList* item;  // 00
        ExtraListNode* next;  // 08
    };

    bool         IsWorn() const;         // callee at 0x228d30
    std::int32_t GetCountDelta() const;  // callee at 0x228e80

    TESBoundObject* object;      // 00
    ExtraListNode*  extraLists;  // 08
    std::int32_t    countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData, countDelta) == 0x10, "InventoryEntryData countDelta offset");

namespace InventoryChanges
{
    // Told of each item of an inventory in turn.
    class IItemChangeVisitor
    {
    public:
        // What a visit returns to go on to the next item.
        static constexpr std::uint32_t kContinue = 1;

        virtual ~IItemChangeVisitor() {}                                                           // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entry) = 0;                              // 01
        virtual bool          ShouldVisit(InventoryEntryData* a_entry, TESBoundObject* a_object);  // 02
        virtual std::uint32_t Unk_03(InventoryEntryData* a_entry, void* a_unk02, bool* a_unk03);   // 03
    };
}
