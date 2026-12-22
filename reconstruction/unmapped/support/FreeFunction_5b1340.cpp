// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b1340 Function5b1340
// Adapted bodies: none.
#include "FreeFunction_5b1340.h"

// Count eligible list entries beyond the first, ignoring an empty tail.
unsigned Function5b1340()
{
    unsigned count = 0;
    for (auto* node = &g_registry_5b1340->head; node; node = node->next) {
        if (!node->next && !node->item)
            break;
        if (!IsExcluded_5b1340(&node->item->state))
            ++count;
    }
    return count ? count - 1 : count;
}
