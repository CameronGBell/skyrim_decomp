// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x527270 Function527270
// CI hash: 0x527270 ?Function527270@@YA_NPEBUList527270@@PEBX@Z
// Adapted bodies: none.
#include "FreeFunction_527270.h"

// Check whether the inline or external list contains the requested key.
bool Function527270(const List527270* list, const void* key)
{
    const unsigned count = list->count;
    unsigned found = ~0u;
    for (unsigned i = 0; i < count; ++i) {
        if (found != ~0u)
            break;
        const auto* entries = list->capacity < 0 ? list->local : list->entries;
        if (entries[i].key == key)
            found = i;
    }
    return found != ~0u;
}
