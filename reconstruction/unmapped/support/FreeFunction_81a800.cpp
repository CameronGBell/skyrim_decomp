// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x81a800 Function81a800
// Adapted bodies: none.
#include "FreeFunction_81a800.h"

static inline const Entry_81a800* FindEntry_81a800(const Table_81a800* table, const std::uint32_t* key)
{
    const Entry_81a800* found = nullptr;
    for (unsigned i = 0; i < table->count; ++i) {
        const auto& entry = table->entries[i];
        if (entry.key == *key) {
            found = &entry;
            break;
        }
    }
    return found;
}

// Test the low flag bit of the first entry matching the source key.
bool Function81a800(const Table_81a800* table, void* source)
{
    std::uint32_t output;
    const auto* entry = FindEntry_81a800(table, GetKey_81a800(source, &output));
    if (!entry)
        return false;
    return (entry->flags & 1) != 0;
}
