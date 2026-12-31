// Source exposure: mixed (sibling list declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSimpleList, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: declared and labelled in bscore/BSSimpleList_183cb0.h
// Function181c40, Base_181c40, ItemOwner_181c40, Item_181c40, CreateList_181c40, next, list10, a_item: GUESS(low) STANDIN
#pragma once

#include <cstddef>

#include "bscore/BSSimpleList_183cb0.h"

class Item_181c40;

class Base_181c40
{
public:
    Base_181c40() : next(nullptr) {}
    virtual ~Base_181c40();  // callee at 0x1563f0

    Base_181c40* next;  // 08
};
static_assert(offsetof(Base_181c40, next) == 0x08, "Base_181c40::next offset");

inline BSSimpleList<Item_181c40*>* CreateList_181c40();

inline BSSimpleList<Item_181c40*>* CreateList_181c40()
{
    return new BSSimpleList<Item_181c40*>(nullptr);
}

// An owner that keeps its items in a list of nodes from the game heap.
class ItemOwner_181c40 : public Base_181c40
{
public:
    explicit ItemOwner_181c40(Item_181c40* a_item);  // compared: 0x181c40
    ~ItemOwner_181c40() override;

    BSSimpleList<Item_181c40*>* list10;  // 10
};
static_assert(offsetof(ItemOwner_181c40, list10) == 0x10, "ItemOwner_181c40::list10 offset");
