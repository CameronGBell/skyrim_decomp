// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14aac50 Function14aac50
// Adapted bodies: none.
#include "FreeFunction_14aac50.h"

// Populate an empty cached key from nonempty text and return it.
Key14aac50* Function14aac50(Entry14aac50* entry)
{
    if (entry->text && *entry->text && !entry->key.Length14aac50())
        entry->key = Key14aac50(entry->text);
    return &entry->key;
}
