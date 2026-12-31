// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x148d460 Function148d460
// Adapted bodies: none.
#include "FreeFunction_148d460.h"

// Hashes *a_key, probes the bucket chain, and assigns *a_out on match.
bool Function148d460(const Map_148d460* a_self, const char* const* a_key, Value_148d460* a_out)
{
    std::uint32_t hash;
    HashKey_148d460(&hash, *a_key);
    const Entry_148d460* const table = a_self->entries;
    bool found = false;
    if (table) {
        const Entry_148d460* entry = &table[hash & (a_self->capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == *a_key) {
                    *a_out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_self->sentinel);
        }
    }
    return found;
}
