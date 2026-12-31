// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::SetWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::HasLeveledItem: SYMBOLS(tesv-2013-map); as in the merged skyrim_shared/extradata/ExtraDataList_164840.h
// InventoryEntry237050, ListNode237050, object, extraLists, countDelta, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InventoryChanges::CollectWornObjects, HasLeveledItem237050, AppendObject, IsWorn, a_out, a_lists, a_arg1, a_arg2, a_arg3: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared and labelled in the included array header
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

class TESBoundObject;

class ExtraDataList
{
public:
    bool HasLeveledItem();                    // callee at 0x164840
    bool IsWorn(bool a_arg1, bool a_arg2);    // callee at 0x164630
};

// A node of a linked list. A node without an item ends the list.
template <class T>
struct ListNode237050
{
    T*              item;  // 00
    ListNode237050* next;  // 08
};

// What the inventory holds of one object.
class InventoryEntry237050
{
public:
    void SetWorn(void* a_arg1, void* a_arg2, bool a_arg3);  // callee at 0x22a2c0

    // Whether one of the stacks came from a leveled list.
    bool HasLeveledItem237050() const
    {
        bool leveled = false;
        for (ListNode237050<ExtraDataList>* node = extraLists; !leveled && node && node->item; node = node->next) {
            leveled = node->item->HasLeveledItem();
        }
        return leveled;
    }

    TESBoundObject*                object;      // 00
    ListNode237050<ExtraDataList>* extraLists;  // 08
    std::int32_t                   countDelta;  // 10
};

using ObjectArray237050 = BSTArray<TESBoundObject*, BSTArrayHeapAllocator>;

class InventoryChanges
{
public:
    void CollectWornObjects(ObjectArray237050& a_out);  // compared: 0x237050

    ListNode237050<InventoryEntry237050>* entryList;  // 00
};

// Appends an object.
// NOTE: the original does not test the index, although the growth step can fail.
inline void AppendObject(ObjectArray237050& a_out, TESBoundObject* a_object)
{
    const std::uint32_t index = a_out.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_out), a_out.QAllocSize(), sizeof(TESBoundObject*));
    static_cast<TESBoundObject**>(a_out.QBuffer())[index] = a_object;
}
