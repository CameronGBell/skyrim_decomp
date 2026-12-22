// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe13ee0 Functione13ee0
// Adapted bodies: none.
#include "FreeFunction_e13ee0.h"

// Succeed immediately for an empty queue, otherwise enqueue only if the handle is ready.
bool Functione13ee0(Link_e13ee0& link)
{
// NOTE: The layout assumes the input follows another link in the same array.
    auto& item = (&link)[-1];
    auto* queue = link.queue;
    if (!queue->count.load(std::memory_order_relaxed))
        return true;

    if (wait_e13ee0(queue->handle, 0) == 0) {
        const unsigned count = queue->count.load(std::memory_order_relaxed);
        queue->count.store(count + 1, std::memory_order_relaxed);
        enqueue_e13ee0(queue, item);
        return true;
    }
    return false;
}
