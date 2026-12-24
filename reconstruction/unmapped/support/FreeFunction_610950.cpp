// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x610950 Function610950
// Adapted bodies: none.
#include "FreeFunction_610950.h"

static inline bool contains610950(const Registry610950* registry, const char* const& key)
{
    if (registry->count) {
        const auto entries = registry->entries;
        auto current = entries;
        auto end = entries + registry->count;
        for (; current != end; ++current) {
            if (*current == key) {
                return true;
            }
        }
    }
    return false;
}

// Insert the name only if its interned key is absent.
void Function610950(const char* name)
{
    const char* key;
    makeKey610950(&key, name);
    const bool found = contains610950(registry610950, key);
    releaseKey610950(&key);
    if (!found) {
        insert610950(registry610950, name);
    }
}
