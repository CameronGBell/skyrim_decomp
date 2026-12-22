// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ec490 DialogueItem::Ctor
// CI hash: 0x5ec490 ??0DialogueItem@@QEAA@PEAUDialogueItemActor@@PEAUDialogueItemTopic@@PEAUDialogueItemInfo@@PEAUDialogueItemContext@@@Z
// Adapted bodies: none.
#include "DialogueItem_5ec490.h"

// Build the dialogue response list in the order supplied by the topic information.
DialogueItem::DialogueItem(DialogueItemActor* speaker, DialogueItemTopic* subject,
                           DialogueItemInfo* source, DialogueItemContext* owner)
    : references(0)
{
    extra = nullptr;
    current = nullptr;
    info = nullptr;
    if (!subject || !source || !speaker) {
        return;
    }

    info = source;
    topic = subject;
    actor = speaker;
    context = owner;

    DialogueItemBatch batch;
    DialogueItemCollect(source, &batch);
    for (auto* item = batch.first; item; item = item->next) {
        auto* response = new DialogueItemResponse(topic, source, owner, item);
        if (response) {
            auto* tail = &responses.head;
            while (tail->next) {
                tail = tail->next;
            }
            if (tail->response) {
                tail->next = new DialogueItemNode(response);
            } else {
                tail->response = response;
            }
        }
    }
}
