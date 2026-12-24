// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1496d10 Function1496d10
// Adapted bodies: none.
#include "FreeFunction_1496d10.h"

// Destroy the live entries in order and clear the count.
bool Function1496d10(void*, List_1496d10* list)
{
    auto* entry = list->entries;
    if (entry && list->count) {
        std::size_t remaining = list->count;
        do {
            entry->~Entry_1496d10();
            ++entry;
        } while (--remaining);
    }
    list->count = 0;
    return true;
}
