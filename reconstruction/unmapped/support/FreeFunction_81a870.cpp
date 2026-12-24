// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x81a870 Function81a870
// Adapted bodies: none.
#include "FreeFunction_81a870.h"

static inline const Entry_81a870* Find_81a870(const Table_81a870* table, const unsigned* resolved)
{
    const Entry_81a870* match = nullptr;
    for (unsigned i = 0; i < table->count; ++i) {
        const Entry_81a870* entry = &table->entries[i];
        if (entry->key == *resolved) {
            match = entry;
            break;
        }
    }
    return match;
}

// Look up the resolved key and use the default value when absent.
float Function81a870(const Table_81a870* table, void* source)
{
    unsigned key;
    const unsigned* resolved = Resolve_81a870(source, &key);
    const Entry_81a870* match = Find_81a870(table, resolved);
    return match ? match->value : g_default_81a870;
}
