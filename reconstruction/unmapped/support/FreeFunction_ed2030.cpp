// Source exposure: mixed (the pinned image listing; community headers through included bscore/BSSpinLockGuard_199fa0.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; spin lock guard and memory manager from included bscore headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xed2030 Functioned2030
// Adapted bodies: none in this file; bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h name the sources of their adapted bodies.
#include "FreeFunction_ed2030.h"

// Drains pendingList under lock and reinserts each item into activeList by priority or back into pendingList if Vfunc08 defers it.
void Functioned2030(Queue_ed2030* a_queue)
{
    if (a_queue->pendingList == nullptr) {
        return;
    }

    BSSpinLockGuard outerGuard(a_queue->lock);
    Node_ed2030* pending = a_queue->pendingList;
    a_queue->pendingList = nullptr;

    while (pending != nullptr) {
        Node_ed2030* const nextPending = pending->next;
        pending->next = a_queue->freeList;
        a_queue->freeList = pending;

        const std::uint32_t priority = pending->priority;
        Item_ed2030* const item = pending->item;

        {
            BSSpinLockGuard innerGuard(a_queue->lock);
            Node_ed2030* reused = nullptr;
            Node_ed2030** link = &a_queue->activeList;
            Node_ed2030* cur = *link;
            while (cur != nullptr && cur->priority < priority) {
                if (cur->item == item) {
                    reused = cur;
                    cur = cur->next;
                    *link = cur;
                } else {
                    link = &cur->next;
                    cur = cur->next;
                }
            }

            Node_ed2030** const insertPos = link;
            while (reused == nullptr && *link != nullptr) {
                Node_ed2030* const candidate = *link;
                if (candidate->item == item) {
                    reused = candidate;
                    *link = candidate->next;
                } else {
                    link = &candidate->next;
                }
            }

            if (reused == nullptr) {
                reused = a_queue->freeList;
                if (reused != nullptr) {
                    a_queue->freeList = reused->next;
                } else {
                    reused = new Node_ed2030();
                }
            }

            if (reused != nullptr) {
                std::uint32_t defer;
                if (!item->ready) {
                    defer = item->Vfunc08();
                    if (defer == 0) {
                        item->ready = true;
                    }
                } else {
                    defer = 0;
                }
                Node_ed2030** const dest = (defer != 0) ? &a_queue->pendingList : insertPos;
                reused->item = item;
                reused->priority = priority;
                reused->next = *dest;
                *dest = reused;
            }
        }

        pending = nextPending;
    }
}
