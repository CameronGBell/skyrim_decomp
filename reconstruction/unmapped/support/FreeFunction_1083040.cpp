// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1083040 Function1083040
// Adapted bodies: none.
#include "FreeFunction_1083040.h"

// Process an available item while holding its owner’s optional lock.
void Function1083040(Context1083040* context)
{
    if (auto* item = context->item) {
        Guard1083040 guard(item->owner);
        process1083040(item);
    }
}
