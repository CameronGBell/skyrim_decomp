// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x150d3a0 Function150d3a0
// Adapted bodies: none.
#include "FreeFunction_150d3a0.h"

// Submit to an existing queue entry and report whether the item outranks it.
bool Function150d3a0(void*, Item150d3a0* item)
{
    auto* queue = item->queue150d3a0;
    bool higher = true;
    if (queue->pending150d3a0) {
        const auto rank = item->rank150d3a0;
        if (rank <= Rank150d3a0(queue->pending150d3a0)) {
            higher = false;
        }
        Submit150d3a0(queue->pending150d3a0, item);
    }
    return higher;
}
