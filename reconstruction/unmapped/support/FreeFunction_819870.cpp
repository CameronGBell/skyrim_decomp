// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x819870 Function819870
// Adapted bodies: none.
#include "FreeFunction_819870.h"

static inline Entry_819870* Find_819870(Table_819870* table, const unsigned* key)
{
    Entry_819870* found = nullptr;
    for (unsigned i = 0; i < table->size; ++i) {
        Entry_819870* entry = &table->entries[i];
        if (entry->key == *key) {
            found = entry;
            break;
        }
    }
    return found;
}

// Decrease the count of the first entry with the requested key.
void Function819870(Table_819870* table, void* source)
{
    unsigned storage;
    const unsigned* key = GetKey_819870(source, &storage);
    if (Entry_819870* entry = Find_819870(table, key)) {
        --entry->count;
    }
}
