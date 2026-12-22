// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// DialogueItem, DialogueItem::Ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueItemHeap, DialogueItemInit, DialogueItemAllocate, DialogueItemStorage, DialogueItemResponse, DialogueItemSource, DialogueItemBatch, DialogueItemCollect, DialogueItemClear, DialogueItemNode, DialogueItemList, DialogueItemTopic, DialogueItemInfo, DialogueItemActor, DialogueItemContext, g_dialogueItemHeap, g_dialogueItemState, prefix, next, head, first, response, responses, references, current, info, topic, actor, context, extra, storage, operator new: GUESS(low)
#pragma once

struct DialogueItemHeap;
extern DialogueItemHeap g_dialogueItemHeap;
extern int g_dialogueItemState;
void DialogueItemInit(DialogueItemHeap*, int*);
void* DialogueItemAllocate(DialogueItemHeap*, unsigned long long, unsigned, bool);

struct DialogueItemStorage
{
    static void* operator new(unsigned long long size)
    {
        if (g_dialogueItemState != 2) {
            DialogueItemInit(&g_dialogueItemHeap, &g_dialogueItemState);
        }
        return DialogueItemAllocate(&g_dialogueItemHeap, size, 0, false);
    }
};

struct DialogueItemTopic;
struct DialogueItemInfo;
struct DialogueItemActor;
struct DialogueItemContext;
struct DialogueItemSource
{
    unsigned char prefix[0x40];
    DialogueItemSource* next;
};

struct DialogueItemBatch;
void DialogueItemCollect(DialogueItemInfo*, DialogueItemBatch*);
void DialogueItemClear(DialogueItemBatch*);

struct DialogueItemBatch
{
    DialogueItemSource* first;

    DialogueItemBatch() : first(nullptr) {}
    ~DialogueItemBatch()
    {
        DialogueItemClear(this);
    }
};

struct DialogueItemResponse : DialogueItemStorage
{
    unsigned char storage[0x40];

    DialogueItemResponse(DialogueItemTopic*, DialogueItemInfo*, DialogueItemContext*, DialogueItemSource*);
};

struct DialogueItemNode : DialogueItemStorage
{
    DialogueItemResponse* response;
    DialogueItemNode* next;

    explicit DialogueItemNode(DialogueItemResponse* value) : response(value), next(nullptr) {}
};

struct DialogueItemList
{
    DialogueItemNode head;

    DialogueItemList() : head(nullptr) {}
    ~DialogueItemList();
};

class DialogueItem
{
public:
    DialogueItem(DialogueItemActor*, DialogueItemTopic*, DialogueItemInfo*, DialogueItemContext*);

    unsigned references;
    DialogueItemList responses;
    DialogueItemResponse* current;
    DialogueItemInfo* info;
    DialogueItemTopic* topic;
    DialogueItemActor* actor;
    DialogueItemContext* context;
    void* extra;
};
