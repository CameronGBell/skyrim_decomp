// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5f7140 Function5f7140
// CI hash: 0x5f7140 ?Function5f7140@@YAXPEAUQueue5f7140@@IPEAX1@Z
// Adapted bodies: none.
#include "FreeFunction_5f7140.h"

// Submit an item and increment the count while holding the queue lock.
void Function5f7140(Queue5f7140* queue, unsigned kind, void* item, void* context)
{
    Guard5f7140 guard(&queue->lock);
    Submit5f7140(kind, item, context, queue);
    ++queue->count;
}
