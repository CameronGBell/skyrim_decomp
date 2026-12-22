// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ceeb0 Function15ceeb0
// Adapted bodies: none.
#include "FreeFunction_15ceeb0.h"

// Apply available request data to the first entry with the requested ID.
void Function15ceeb0(void*, Request15ceeb0* const& request)
{
    for (unsigned i = 0; i < g_count15ceeb0; ++i) {
        auto* entry = g_entries15ceeb0[i];
        if (entry->id == request->id) {
            if (request->data)
                Apply15ceeb0(entry, request->data, true, 0);
            return;
        }
    }
}
