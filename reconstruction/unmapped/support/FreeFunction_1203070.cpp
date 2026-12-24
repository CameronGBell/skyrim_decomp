// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1203070 Function1203070
// Adapted bodies: none.
#include "FreeFunction_1203070.h"

// Find a key in its bucket chain and resolve its offset into the data buffer.
extern "C" char* Function1203070(const Table_1203070* table, unsigned key)
{
    unsigned hash;
    Hash_1203070(&hash, key);
    if (table->buckets) {
        auto entry = &table->buckets[hash & (table->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == key)
                    return table->data + entry->offset;
                entry = entry->next;
            } while (entry != table->end);
        }
    }
    return nullptr;
}
