// Source exposure: mixed (the pinned image listing; community declarations; list helper bodies read from the fnv_decomp sibling).
// Code origin: original reconstruction from the pinned image listing; the list template follows the merged skyrim_shared/quest/TESQuest_3daf90.h, the sibling bodies are cited below.
// Adapted bodies: BSSimpleList::RemoveHead, BSSimpleList::IsEmpty and BSSimpleList::~BSSimpleList follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// TESQuestStage, TESQuestStageItem, TESQuestStageItem members, TESCondition, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStage::Function3e1820, TESQuestStage::unk00, TESQuestStage::items, BSSimpleList::Function385470, BSSimpleList::Remove, a_deleter, a_userData, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
// The merged bscore/BSSimpleList_30a880.h has none of the members that take elements out.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { Function385470(nullptr, nullptr); }

    bool IsEmpty() const { return !next && !item; }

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

    // Takes the first node that holds the element out of the list; the element itself stays.
    void Remove(T* a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        for (; node; node = node->next) {
            if (node->item == a_item) {
                if (node == this) {
                    RemoveHead();
                } else {
                    previous->next = node->next;
                    node->next = nullptr;
                    delete node;
                }
                return;
            }
            previous = node;
        }
    }

    // Deletes every node after the head and clears the head's item; callee at 0x385470.
    void Function385470(void (*a_deleter)(BSSimpleList*, void*), void* a_userData);

    T* item;             // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<int>) == 0x10, "BSSimpleList size");

// Declared here because the merged conditions/TESCondition.h leaves the destructor out.
class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class TESQuestStage;

// One log entry of a stage, with the conditions for it. The merged TESQuestStageItem_3e1c70.h declares only the first member.
class TESQuestStageItem
{
public:
    TESCondition objConditions;  // 00
    TESQuest* nextQuest;         // 08
    std::uint32_t logEntry;      // 10
    std::uint8_t data;           // 14
    std::int8_t index;           // 15
    bool hasLogEntry;            // 16
    std::uint8_t unk17;          // 17
    TESQuest* owner;             // 18
    TESQuestStage* owningStage;  // 20
};
static_assert(sizeof(TESQuestStageItem) == 0x28, "the size the compared function frees");

class TESQuestStage
{
public:
    // Takes the item out of the stage's list and deletes it.
    void Function3e1820(TESQuestStageItem* a_item);  // compared: 0x3e1820

    std::uint64_t unk00;                    // 00
    BSSimpleList<TESQuestStageItem> items;  // 08
};
static_assert(offsetof(TESQuestStage, items) == 0x8, "TESQuestStage::items offset");
static_assert(sizeof(TESQuestStage) == 0x18, "TESQuestStage size");
