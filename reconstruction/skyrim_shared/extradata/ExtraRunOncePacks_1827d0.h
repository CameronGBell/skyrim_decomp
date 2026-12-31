// Source exposure: mixed (community declarations; CrashLogger PDB names in the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraRunOncePacks: EXE_RTTI
// ExtraRunOncePacks::list, RunOncePackage, RunOncePackage::package, RunOncePackage::runOnce, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, BSSimpleList::Node, BSSimpleList::Node::item, BSSimpleList::Node::next, BSSimpleList::push_front, BSSimpleList::head: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraRunOncePacks::Function1827d0, ExtraRunOncePacks::FindPackage, a_package, a_runOnce, a_item, entry, node: GUESS(low)
// BSExtraData, MemoryManager, AutoMemContext: from ExtraDataList_1693e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

class TESPackage;

// A list whose first node sits in the list itself; a null item there means the list is empty.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        // Nodes come from the game heap.
        static void* operator new(std::size_t a_size) { return BSExtraData::operator new(a_size); }

        explicit Node(T a_item) : item(a_item), next(nullptr) {}

        T     item;  // 00
        Node* next;  // 08
    };

    // Puts the item first; the item that was first moves to a node of its own.
    void push_front(T a_item)
    {
        if (a_item) {
            if (head.item) {
                Node* const node = new Node(head.item);
                node->next = head.next;
                head.next = node;
            }
            head.item = a_item;
        }
    }

    Node head;  // 00
};

// A package an actor runs only once.
struct RunOncePackage
{
    // Entries come from the game heap.
    static void* operator new(std::size_t a_size) { return BSExtraData::operator new(a_size); }

    TESPackage* package;  // 00
    bool        runOnce;  // 08
};
static_assert(sizeof(RunOncePackage) == 0x10, "RunOncePackage size");

class ExtraRunOncePacks : public BSExtraData
{
public:
    ~ExtraRunOncePacks() override;

    void Function1827d0(TESPackage* a_package, bool a_runOnce);  // compared: 0x1827d0

    BSSimpleList<RunOncePackage*>* list;  // 10

private:
    RunOncePackage* FindPackage(const TESPackage* a_package) const;
};
static_assert(offsetof(ExtraRunOncePacks, list) == 0x10, "ExtraRunOncePacks::list offset");
static_assert(sizeof(ExtraRunOncePacks) == 0x18, "ExtraRunOncePacks size");
