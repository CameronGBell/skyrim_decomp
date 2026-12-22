// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x181eb0 Function181eb0
// Adapted bodies: none.
#include "FreeFunction_181eb0.h"

// Initialize the optional handle and compute the entry's expiration time.
Entry181eb0* Function181eb0(Entry181eb0* entry, unsigned id, void* source, float duration)
{
    entry->handle = 0;
    entry->expiry = -FLT_MAX;
    if (source) {
        unsigned handle;
        entry->handle = *Resolve181eb0(source, &handle);
    }
    entry->id = id;
    entry->expiry = g_time181eb0 + duration;
    return entry;
}
