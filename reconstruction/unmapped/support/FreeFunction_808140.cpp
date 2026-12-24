// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x808140 Function808140
// Adapted bodies: none.
#include "FreeFunction_808140.h"

// Set the context and advance past overdue entries when there is no delay.
void Function808140(Queue808140* queue, void* context)
{
    queue->context = context;
    if (!queue->current)
        return;

    Select808140(queue, queue->count == 0 ? nullptr : queue->items[0]);
    if (queue->delay == 0.0f) {
        bool more = true;
        while (queue->current && more && Clock808140 > queue->current->time)
            more = Advance808140(queue);
    }
}
