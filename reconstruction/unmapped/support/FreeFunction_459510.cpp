// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x459510 Function459510
// Adapted bodies: none.
#include "FreeFunction_459510.h"

// Forward the event to each listener in list order.
void Function459510(List_459510* list, void* event)
{
    if (list->count) {
        auto* entry = list->entries;
        auto* end = entry + list->count;
        for (; entry != end; ++entry)
            entry->listener->notify(event);
    }
}
