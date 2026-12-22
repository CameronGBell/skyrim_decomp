// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x931fe0 Function931fe0
// Adapted bodies: none.
#include "FreeFunction_931fe0.h"

// Clear a valid selection after optional notification and reset unflagged entries.
void Function931fe0(State_931fe0* state, bool notify)
{
    if (state->current >= state->count)
        return;

    if (notify)
        Notify_931fe0(GetService_931fe0());

    auto* entry = &state->entries[state->current];
    if (!entry->flags)
        Reset_931fe0(state->context, entry);

    state->current = ~0u;
}
