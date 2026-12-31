// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; the FNV sibling for the list helper bodies, through a merged unit; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the list template follows the merged skyrim_shared/quest/TESQuestStage_3e1820.h.
// Adapted bodies: BSSimpleList::IsEmpty, BSSimpleList::RemoveHead and BSSimpleList::~BSSimpleList, through that merged header, from the sibling file cited below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty), :75 (~BSSimpleList) and :97 (RemoveHead), CC0-1.0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// BGSMessage: EXE_RTTI; the merged headers of BGSMessage give the button list no element type and no members that take elements out
// BGSMessage::menuButtons, MESSAGEBOX_BUTTON, MESSAGEBOX_BUTTON::text, MESSAGEBOX_BUTTON::conditions, TESCondition, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMessage::DeleteButton, BGSMessage::unk08, BSSimpleList::Remove, BSSimpleList::Clear, a_button, a_item, a_deleter, a_userData, node, previous: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:151 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_2_f4.cpp:61 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { Clear(nullptr, nullptr); }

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

    // Deletes every node after the head and clears the head's item.
    void Clear(void (*a_deleter)(BSSimpleList*, void*), void* a_userData);  // external: 0x3246a0

    T*            item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<int>) == 0x10, "BSSimpleList size");

class TESCondition
{
public:
    ~TESCondition();  // external: 0x4a6810

    void* head;  // 00
};

// One button of a message box, with the conditions that show it.
struct MESSAGEBOX_BUTTON
{
    BSFixedString text;        // 00
    TESCondition  conditions;  // 08
};
static_assert(sizeof(MESSAGEBOX_BUTTON) == 0x10, "MESSAGEBOX_BUTTON size");

class BGSMessage
{
public:
    virtual ~BGSMessage();  // 00

    void DeleteButton(MESSAGEBOX_BUTTON* a_button);  // compared: 0x3241f0

    std::uint8_t                    unk08[0x48];  // 08
    BSSimpleList<MESSAGEBOX_BUTTON> menuButtons;  // 50
};
static_assert(offsetof(BGSMessage, menuButtons) == 0x50, "BGSMessage::menuButtons offset");
