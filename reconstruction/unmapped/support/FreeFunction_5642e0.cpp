// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5642e0 Function5642e0
// Adapted bodies: none.
#include "FreeFunction_5642e0.h"

// Look up a packed float by key and return zero for a missing entry.
float Function5642e0(const Table_5642e0* table, const void* key)
{
    unsigned hash;
    Hash_5642e0(&hash, key);
    if (table->buckets) {
        auto* entry = &table->buckets[hash & (table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key) {
                    return *reinterpret_cast<const float*>(&table->values[entry->offset]);
                }
                entry = entry->next;
            } while (entry != table->sentinel);
        }
    }
    return 0.0f;
}
