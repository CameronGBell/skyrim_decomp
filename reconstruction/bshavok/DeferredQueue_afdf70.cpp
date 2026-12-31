// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xafdf70 DeferredQueue_afdf70::FlushToQueues
// CI hash: 0xafdf70 ?FlushToQueues@DeferredQueue_afdf70@@QEAAXPEBX@Z
#include "DeferredQueue_afdf70.h"

// Moves all buffered deferred events into their target queues under lock and clears the buffer.
void DeferredQueue_afdf70::FlushToQueues(const void* a_map)
{
    EnterCriticalSection(lock);
    std::int32_t count = size;
    for (std::int32_t i = 0; i < count; ++i) {
        DeferredEvent_afdf70* src = &data[i];
        EventQueue_afdf70* queue = reinterpret_cast<EventQueue_afdf70*>(
            MapLookup_aa6960(a_map, reinterpret_cast<std::intptr_t>(src->key), 0));
        src = &data[i];
        QueuedEvent_afdf70 ev;
        ev.payload = src->payload;
        IdMap_afdf70* idMap = queue->map;
        std::int32_t mapped = src->id;
        ev.sender = src->sender;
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

    SetSize(0);
    LeaveCriticalSection(lock);
}
