// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4072e0 Function4072e0
// Adapted bodies: none.
#include "FreeFunction_4072e0.h"

// Remove the first queue entry and return its stored value.
void* Function4072e0(Owner4072e0* owner)
{
    if (!owner->queue.count)
        return nullptr;

    Queue4072e0& queue = owner->queue;
    Node4072e0* node = queue.first;
    queue.first = node->next;
    if (queue.first)
        queue.first->previous = nullptr;
    else
        queue.last = nullptr;

    void* value = node->value;
    queue.Release(node);
    --queue.count;
    return value;
}
