// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5f180 Functionf5f180
// Adapted bodies: none.
#include "FreeFunction_f5f180.h"

// Find the first entry with the requested key or return the missing index.
unsigned short Functionf5f180(const Tablef5f180* table, const void* const* key)
{
    for (unsigned short i = 0; i < table->count; ++i) {
        auto* data = table->entries[i]->data;
        if (data && data->key == *key)
            return i;
    }
    return g_missingf5f180;
}
