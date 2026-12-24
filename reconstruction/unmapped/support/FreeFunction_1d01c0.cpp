// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d01c0 Function1d01c0
// Adapted bodies: none.
#include "FreeFunction_1d01c0.h"

// Search the selected bucket chain for a value with the given key.
void* Function1d01c0(unsigned key)
{
    auto* table = g_table1d01c0;
    if (!table)
        return nullptr;

    unsigned hash;
    Hash1d01c0(&hash, key);
    if (table->buckets) {
        auto* entry = &table->buckets[(table->capacity - 1) & hash];
        if (entry->next) {
            do {
                if (entry->key == key)
                    return entry->value;
                entry = entry->next;
            } while (entry != table->end);
        }
    }
    return nullptr;
}
