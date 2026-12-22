// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x611f60 Function611f60
// Adapted bodies: none.
#include "FreeFunction_611f60.h"

// Cache a successful check locally and share it with subsequent callers.
bool Function611f60(Cache_611f60* cache)
{
    if (!cache->ready) {
        if (g_ready_611f60) {
            cache->ready = true;
            return true;
        }
        cache->ready = Check_611f60(g_context_611f60, Query_611f60());
        if (cache->ready) {
            g_ready_611f60 = true;
        }
    }
    return cache->ready;
}
