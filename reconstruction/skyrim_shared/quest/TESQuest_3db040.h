// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing; two helper bodies, RemoveHead and the list destructor, read from the fnv_decomp sibling).
// Code origin: original reconstruction from the pinned image listing; the list helpers follow the sibling body cited below
// Adapted bodies: BSSimpleList::RemoveHead and BSSimpleList::~BSSimpleList follow the shape of momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 and :75 (CC0-1.0); IsEmpty has a body in that file (:54), but this unit only declares IsEmpty and calls it out of line, so nothing was adapted from that body; names not taken from it beyond the shared class name.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; name only, its body there is not used; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESQuest: EXE_RTTI
// BSSimpleList, BSSimpleList::item, BSSimpleList::next, TESQuest::objectives: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// TESQuest::Function3db040, TESQuest::unk00, BGSQuestObjective, BGSQuestObjective::unk00, BSSimpleList::Function3e06b0, DeleteAllItems3db040, a_list: GUESS(low)
#pragma once

#include <cstdint>

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { Function3e06b0(nullptr, nullptr); }

    // noexcept: the compared exception data opens no unwind state around this call
    bool IsEmpty() const noexcept;  // callee at 0x3df9d0 for this instance

    // Drops the first element: the next node's element takes its place and the node is deleted.
    void RemoveHead()
    {
        if (next) {
            BSSimpleList* node = next;
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = nullptr;
        }
    }

    // Deletes every node after the head and clears the head's item; callee at 0x3e06b0 for this instance.
    void Function3e06b0(void (*a_deleter)(BSSimpleList*, void*), void* a_userData);

    T*           item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<int>) == 0x10, "BSSimpleList size");

// An element of the quest's objective list; destroyed out of line (callee at 0x39aee0).
class BGSQuestObjective
{
public:
    ~BGSQuestObjective();

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(BGSQuestObjective) == 0x28, "BGSQuestObjective size");

// Deletes every element of the list and its nodes.
inline void DeleteAllItems3db040(BSSimpleList<BGSQuestObjective>* a_list)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->item;
        a_list->RemoveHead();
    }
}

class TESQuest
{
public:
    // Deletes every objective.
    void Function3db040();  // compared: 0x3db040

    std::uint8_t                unk00[0xF8];  // 00
    BSSimpleList<BGSQuestObjective> objectives;   // F8
};
static_assert(sizeof(TESQuest) == 0x108, "TESQuest prefix size");
