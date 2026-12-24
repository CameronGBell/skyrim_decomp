// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13a1450 Function13a1450
// Adapted bodies: none.
#include "FreeFunction_13a1450.h"

// Destroy the buffer and base before releasing the containing allocation.
void Function13a1450(State13a1450* state)
{
    if (state) {
        state->~State13a1450();
        if (g_context13a1450 && g_release13a1450)
            g_release13a1450(state);
    }
}
