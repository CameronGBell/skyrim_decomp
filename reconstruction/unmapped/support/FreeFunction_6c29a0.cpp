// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6c29a0 Function6c29a0
// Adapted bodies: none.
#include "FreeFunction_6c29a0.h"

// Remove the first node and either release it or recycle it.
void Function6c29a0(Queue6c29a0* queue, bool dispose)
{
    auto* node = queue->first;
    auto* next = node->next;
    if (node == queue->last) {
        queue->tail = &queue->first;
        queue->end = nullptr;
        queue->last = nullptr;
        queue->current = nullptr;
    } else {
        queue->current = next;
    }

    if (dispose) {
        release6c29a0(queue, node);
    } else {
        node->next = queue->recycled;
        queue->recycled = queue->first;
    }
    queue->first = next;
}
