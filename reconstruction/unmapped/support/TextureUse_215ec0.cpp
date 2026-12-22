// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x215ec0 TextureUse::vfunc_1
// Adapted bodies: none.
#include "TextureUse_215ec0.h"

// Mark the texture as used, adding a table entry if this is its first visit.
unsigned TextureUse::vfunc_1(const void* key)
{
    TextureUseScope scope(0x59);
    if (!key) {
        return 0;
    }

    auto* table = TextureUseGetTable();
    auto* entry = table->buckets[table->index(key)];
    while (entry) {
        if (table->equals(key, entry->key)) {
            if (entry->used) {
                return 0;
            }
            break;
        }
        entry = entry->next;
    }

    table = TextureUseGetTable();
    unsigned bucket = table->index(key);
    for (entry = table->buckets[bucket]; entry; entry = entry->next) {
        if (table->equals(key, entry->key)) {
            entry->used = true;
            return 0;
        }
    }
    entry = table->createEntry();
    table->initialize(entry, key, true);
    entry->next = table->buckets[bucket];
    table->buckets[bucket] = entry;
    ++table->count;
    return 0;
}
