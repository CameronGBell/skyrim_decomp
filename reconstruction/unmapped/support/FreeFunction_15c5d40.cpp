// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c5d40 Function15c5d40
// Adapted bodies: none.
#include "FreeFunction_15c5d40.h"

// Use the fallback when disabled and send defaults when no handler is active.
void Function15c5d40(Context_15c5d40* context)
{
    if (context->state->enabled) {
        void* item = Lookup_15c5d40(g_name_15c5d40, context->state);
        Block_15c5d40 block = g_default_15c5d40;
        if (!g_active_15c5d40)
            Send_15c5d40(&block, item);
    } else {
        Fallback_15c5d40(12);
    }
}
