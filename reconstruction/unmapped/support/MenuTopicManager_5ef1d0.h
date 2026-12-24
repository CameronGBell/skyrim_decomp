// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// MenuTopicManager, MenuTopicManager::PopDialogueList: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueEntryNode, DialogueList, DialogueStackNode, DialogueStackList,
// OnListPopped, CleanupNode, DestroyDialogueList, ClearEntries, PopFront,
// item, next, dialogueListStack: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DialogueEntryNode
{
    void CleanupNode(std::uint32_t a_arg1, std::uint32_t a_arg2);

    ~DialogueEntryNode()
    {
        CleanupNode(0U, 0U);
    }

    void* item;
    DialogueEntryNode* next;
};
static_assert(offsetof(DialogueEntryNode, item) == 0x00, "DialogueEntryNode::item offset");
static_assert(offsetof(DialogueEntryNode, next) == 0x08, "DialogueEntryNode::next offset");
static_assert(sizeof(DialogueEntryNode) == 0x10, "DialogueEntryNode size");

struct DialogueList
{
    void ClearEntries()
    {
        DialogueEntryNode* cur = next;
        while (cur != nullptr) {
            DialogueEntryNode* nextNode = cur->next;
            cur->next = nullptr;
            delete next;
            next = nextNode;
            cur = nextNode;
        }
        item = nullptr;
    }

    void* item;
    DialogueEntryNode* next;
};
static_assert(offsetof(DialogueList, item) == 0x00, "DialogueList::item offset");
static_assert(offsetof(DialogueList, next) == 0x08, "DialogueList::next offset");

extern "C" void DestroyDialogueList(DialogueList* a_list, std::uint32_t a_flags);

struct DialogueStackNode
{
    void CleanupNode(std::uint32_t a_arg1, std::uint32_t a_arg2);

    ~DialogueStackNode()
    {
        CleanupNode(0U, 0U);
    }

    DialogueList* item;
    DialogueStackNode* next;
};
static_assert(offsetof(DialogueStackNode, item) == 0x00, "DialogueStackNode::item offset");
static_assert(offsetof(DialogueStackNode, next) == 0x08, "DialogueStackNode::next offset");
static_assert(sizeof(DialogueStackNode) == 0x10, "DialogueStackNode size");

struct DialogueStackList
{
    void PopFront()
    {
        DialogueStackNode* node = next;
        if (node != nullptr) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            delete node;
        } else {
            item = nullptr;
        }
    }

    DialogueList* item;
    DialogueStackNode* next;
};
static_assert(offsetof(DialogueStackList, item) == 0x00, "DialogueStackList::item offset");
static_assert(offsetof(DialogueStackList, next) == 0x08, "DialogueStackList::next offset");

class MenuTopicManager
{
public:
    void OnListPopped(DialogueList* a_list, bool a_flag);
    DialogueList* PopDialogueList();

    std::uint8_t unk00[0x20];
    DialogueStackList dialogueListStack;
};
static_assert(offsetof(MenuTopicManager, dialogueListStack) == 0x20, "MenuTopicManager::dialogueListStack offset");
