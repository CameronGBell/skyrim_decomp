// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community headers; the sources of the included headers).
// Code origin: adapted from the merged unit InventoryEntryData_2284d0 and the sibling body it cites, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryEntryData::AddExtraList from the merged InventoryEntryData_2284d0.cpp and the merge loop of the cited sibling file; the list bodies from the merged InventoryEntryData_2284d0.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:1003
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew, the allocation operator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40617 resembles ExtraDataList::IsEmpty (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// InventoryEntryData, AddExtraList, object, extraLists, countDelta, a_extra, BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers of the class do not have this function
// BSSimpleList::AddHead, BSSimpleList::Remove, BSSimpleList::RemoveAll: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in the merged InventoryEntryData_2284d0.h
// a_merge, ItemOf, a_place, a_item, a_data, a_delete, a_size, second, following, headNext, current, previous, isNew, node, existing, count, unk14: GUESS(low)
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, declared again because no merged header has the hotkey functions beside the count
// ExtraDataList::GetCount, ExtraDataList::SetCount, ExtraDataList::GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24); the merged ExtraDataList_164c80.h writes the place of the returned handle as a parameter
// ExtraDataList::HasHotkey, ExtraDataList::RemoveHotkey, ExtraDataList::CountNodes, ExtraDataList::Function15ad80, a_other, a_flag, data, unk00, unk10: GUESS(low); the functions as in the merged units for these addresses
// a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEmpty: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); as in the merged bsscript/Actor_6c5220.h
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// MemoryManager, RefHandle_234120: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_234120.h"

class TESBoundObject;

// What one stack of an item has beyond its base object. Partial view.
class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    bool             HasHotkey();                                     // callee at 0x163940
    void             RemoveHotkey();                                  // callee at 0x163990
    bool             Function15ad80(ExtraDataList* a_other, bool a_flag);  // callee at 0x15ad80, guess: whether the lists differ in something this one has
    void             SetCount(std::uint16_t a_count);                 // callee at 0x160760
    std::int16_t     GetCount() const;                                // callee at 0x1648f0
    RefHandle_234120 GetReferenceHandle() const;                      // callee at 0x164c80
    std::uint32_t    CountNodes();                                    // callee at 0x17ee40, counts the records

    // Whether the list has no record.
    bool IsEmpty() const { return !data; }

    std::uint64_t unk00;        // 00
    void*         data;         // 08, the first record
    std::uint8_t  unk10[0x10];  // 10
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");


// A singly linked list; the first node is the list itself, the others are on the heap.
template <class T>
class BSSimpleList
{
public:
    // An empty list.
    BSSimpleList() : item(), next(nullptr) {}
    // A node with one item.
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The item of a node, or null when there is no node.
    static T ItemOf(const BSSimpleList* a_place) { return a_place ? a_place->item : T(); }

    // Adds an item in front of the others.
    void AddHead(const T& a_item)
    {
        if (item) {
            BSSimpleList* const second = new BSSimpleList(item);
            second->next = next;
            next = second;
        }
        item = a_item;
    }

    // Empties the list; a_delete can free the nodes.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (next) {
            BSSimpleList* const following = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = following;
        }
        item = T();
    }

    // Takes the first node that holds a_item out of the list.
    void Remove(T a_item)
    {
        if (!a_item) {
            return;
        }
        BSSimpleList* const headNext = next;
        if (!headNext && !item) {
            return;
        }
        BSSimpleList* current = this;
        BSSimpleList* previous = this;
        while (current && current->item != a_item) {
            previous = current;
            current = current->next;
        }
        if (current) {
            if (current == this) {
                if (headNext) {
                    next = headNext->next;
                    item = headNext->item;
                    headNext->next = nullptr;
                    delete headNext;
                } else {
                    item = nullptr;
                }
            } else {
                previous->next = current->next;
                current->next = nullptr;
                delete current;
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One item of an inventory, with the stacks that differ from the plain object.
class InventoryEntryData
{
public:
    void AddExtraList(ExtraDataList* a_extra, bool a_merge);  // compared: 0x228290

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");
