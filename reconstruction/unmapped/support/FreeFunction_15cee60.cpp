// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15cee60 Function15cee60
// Adapted bodies: none.
#include "FreeFunction_15cee60.h"

// Apply a nonempty payload to the first entry with the requested ID.
void Function15cee60(void*, Request15cee60** request)
{
    for (unsigned i = 0; i < g_count15cee60; ++i) {
        auto* entry = g_entries15cee60[i];
        if (entry->id == (*request)->id) {
            if ((*request)->payload)
                Apply15cee60(entry, (*request)->payload, true, 0);
            return;
        }
    }
}
