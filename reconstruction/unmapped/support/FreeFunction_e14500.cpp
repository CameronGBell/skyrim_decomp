// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe14500 Functione14500
// Adapted bodies: none.
#include "FreeFunction_e14500.h"

// Poll a nonempty queue and append the item when the poll succeeds.
bool Functione14500(Iteme14500* item)
{
    Queuee14500* queue = item->queue;
    if (queue->count.load(std::memory_order_relaxed) == 0) {
        return false;
    }
    if (polle14500(queue->handle, 0) == 0) {
        unsigned count = queue->count.load(std::memory_order_relaxed);
        queue->count.store(count + 1, std::memory_order_relaxed);
        enqueuee14500(queue, item);
        return false;
    }
    return true;
}
