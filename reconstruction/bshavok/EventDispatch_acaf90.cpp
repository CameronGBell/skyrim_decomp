// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xacaf90 EventDispatch_acaf90::DispatchEvent
// CI hash: 0xacaf90 ?DispatchEvent@EventDispatch_acaf90@@QEAAXPEAUQueuedEvent_acaf90@@PEAUBehaviorChar_acaf90@@PEBUIdMap_acaf90@@@Z
#include "EventDispatch_acaf90.h"

// Routes an event to the thread-safe deferred queue when present, otherwise pushes directly onto the character queue.
void EventDispatch_acaf90::DispatchEvent(QueuedEvent_acaf90* a_event, BehaviorChar_acaf90* a_char, const IdMap_acaf90* a_map)
{
    if (deferredQueue) {
        std::int32_t mapped = a_event->id;
        if (mapped >= 0) {
            mapped = a_map->internalToExternal[mapped];
        }
        void* payload = a_event->payload;
        void* sender = a_event->sender;
        a_event->id = mapped;

        DeferredQueue_acaf90* dq = deferredQueue;
        EnterCriticalSection(dq->lock);
        if (dq->size == static_cast<std::int32_t>(dq->capacityAndFlags & 0x3FFFFFFF)) {
            GrowArray_aa3780(&g_arrayAlloc_acaf90, dq, static_cast<std::int32_t>(sizeof(DeferredEvent_acaf90)));
        }
        ::new (&dq->data[dq->size]) DeferredEvent_acaf90(mapped, payload, sender, a_char);
        ++dq->size;
        LeaveCriticalSection(dq->lock);
        return;
    }

    if (!a_char->defaultQueue->map) {
        std::int32_t mapped = a_event->id;
        if (mapped >= 0) {
            mapped = a_map->internalToExternal[mapped];
        }
        a_event->id = mapped;
    }

    EventQueue_acaf90* queue = a_char->defaultQueue;
    QueuedEvent_acaf90 ev;
    ev.payload = a_event->payload;
    ev.sender = a_event->sender;
    IdMap_acaf90* idMap = queue->map;
    std::int32_t mapped = a_event->id;
    if (idMap) {
        if (queue->mapMode) {
            if (mapped >= 0) {
                mapped = idMap->internalToExternal[mapped];
            }
        } else {
            if (mapped >= 0) {
                mapped = static_cast<std::int32_t>(
                    MapLookup_aa6960(&idMap->unk20, static_cast<std::intptr_t>(mapped + 1), -1));
            }
        }
    }
    ev.id = mapped;
    if (queue->size >= queue->capacity) {
        if (queue->capacity == 0) {
            GrowQueue_acb130(queue, 8);
        } else {
            GrowQueue_acb130(queue, queue->capacity * 2);
        }
    }
    if (queue->tail == queue->capacity) {
        queue->tail = 0;
    }
    queue->data[queue->tail] = ev;
    ++queue->tail;
    ++queue->size;
}
