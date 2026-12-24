// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15e1070 Function15e1070
// Adapted bodies: none.
#include "FreeFunction_15e1070.h"

// Rebuild the pointer list from all entries that are not excluded.
void Function15e1070(List_15e1070* list)
{
    list->last = list->first;
    for (unsigned i = 0; i < g_count_15e1070; ++i) {
        auto* entry = &g_entries_15e1070[i];
        if (entry->excluded) {
            continue;
        }
        if (list->limit != list->last) {
            *list->last = entry;
            ++list->last;
        } else {
            Grow_15e1070(list, list->last, entry);
        }
    }
}
