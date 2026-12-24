// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3b1f0 Functiond3b1f0
// Adapted bodies: none.
#include "FreeFunction_d3b1f0.h"

// Notify enabled items in reverse order, accounting for removals during callbacks.
void Functiond3b1f0(Listd3b1f0* list, void* event)
{
    for (auto i = list->countd3b1f0 - 1; i >= 0; --i) {
        auto* item = list->itemsd3b1f0[i];
        if (item->methodsd3b1f0->enabledd3b1f0(item)) {
            item->methodsd3b1f0->notifyd3b1f0(item, event);
            if (i >= list->countd3b1f0)
                i = list->countd3b1f0;
        }
    }
}
