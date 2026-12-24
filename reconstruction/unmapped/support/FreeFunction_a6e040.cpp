// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa6e040 Functiona6e040
// Adapted bodies: none.
#include "FreeFunction_a6e040.h"

// Return the first accepted string or the shared fallback.
const char* Functiona6e040(const StringList_a6e040* list)
{
    for (unsigned i = 0; i < list->count; ++i) {
        const char* entry = list->entries[i];
        if (Accepts_a6e040(entry)) {
            return entry;
        }
    }
    return g_fallback_a6e040;
}
