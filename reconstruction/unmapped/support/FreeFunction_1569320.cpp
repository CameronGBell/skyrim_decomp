// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1569320 Function1569320
// Adapted bodies: none.
#include "FreeFunction_1569320.h"

// Refresh the list and count entries with a valid kind and a clear low flag.
unsigned Function1569320(List_1569320* list)
{
    Refresh_1569320(list);
    unsigned total = 0;
    for (unsigned index = 0; index < list->count; ++index) {
        const auto* entry = list->entries[index];
        if (entry && entry->kind != 0xFF && !(entry->state->flags & 1)) {
            ++total;
        }
    }
    return total;
}
