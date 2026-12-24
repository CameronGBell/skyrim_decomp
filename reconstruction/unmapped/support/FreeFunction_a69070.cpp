// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa69070 Functiona69070
// Adapted bodies: none.
#include "FreeFunction_a69070.h"

// Use the primary entry's flag or test fallback membership when absent.
bool Functiona69070(Lookup_a69070* lookup, Key_a69070 key)
{
    if (auto* entry = find_a69070(key, &lookup->primary))
        return entry->enabled;
    return find_a69070(key, &lookup->fallback) != nullptr;
}
