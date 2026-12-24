// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x435720 Function435720
// CI hash: 0x435720 ?Function435720@@YAXPEAUQueue_435720@@@Z
// Adapted bodies: none.
#include "FreeFunction_435720.h"

// Detach and consume the pending item only when the lock is available.
void Function435720(Queue_435720* queue)
{
    Guard_435720 guard(&queue->lock);
    if (guard.acquired && queue->pending) {
        auto* item = queue->pending;
        queue->pending = nullptr;
        consume_435720(item);
    }
}
