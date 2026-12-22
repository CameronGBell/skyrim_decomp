// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926d40 Function926d40
// Adapted bodies: none.
#include "FreeFunction_926d40.h"

// Apply eligible pending values and reset the selection before finishing.
void Function926d40(Request926d40* request)
{
    State926d40* state = request->state;
    if (request->count > 0u && !request->option->blocked) {
        Entry926d40* entry = state->entries[state->index];
        if (entry->kind == 16) {
            entry->value = state->pending;
            Apply926d40(state);
        }
    }
    state->active = false;
    state->index = ~0u;
    Finish926d40(state);
}
