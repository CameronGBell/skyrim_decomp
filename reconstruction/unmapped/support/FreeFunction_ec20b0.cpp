// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec20b0 Functionec20b0
// Adapted bodies: none.
#include "FreeFunction_ec20b0.h"

// Release the entries and their list, then clear the owning pointer.
void Functionec20b0(List_ec20b0** slot)
{
    auto* list = *slot;
    if (list) {
        for (unsigned i = 0; i < list->count; ++i)
            release_ec20b0(list->items[i]);
        clear_ec20b0(list);
        free_ec20b0(list, sizeof(*list));
    }
    *slot = nullptr;
}
