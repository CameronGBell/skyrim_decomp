// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1619d30 Function1619d30
// Adapted bodies: none.
#include "FreeFunction_1619d30.h"

// Process and remove the leading item when its kind is four.
void Function1619d30(Queue_1619d30* queue)
{
    auto* item = *queue->first;
    if (item->kind == 4) {
        queue->dispatch->consume(queue, item);
        delete *queue->first;
        auto next = queue->first + 1;
        std::memmove(queue->first, next, reinterpret_cast<const char*>(queue->last) - reinterpret_cast<const char*>(next));
        --queue->last;
    }
}
