// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe14560 Functione14560
// Adapted bodies: none.
#include "FreeFunction_e14560.h"

// Report a failed poll and append only when a nonempty queue is ready.
bool Functione14560(Queuee14560* queue, void* item)
{
    if (queue->count.load(std::memory_order_relaxed)) {
        if (Polle14560(queue->event, 0) == 0) {
            const unsigned count = queue->count.load(std::memory_order_relaxed);
            queue->count.store(count + 1, std::memory_order_relaxed);
            Appende14560(queue, item);
        } else {
            return true;
        }
    }
    return false;
}
