// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926bd0 Function926bd0
// Adapted bodies: none.
#include "FreeFunction_926bd0.h"

// Update or clear the selection when active and no request is pending.
void Function926bd0(const State926bd0* state)
{
    if (state->depth > 0) {
        const auto* list = state->list;
        if (!list->pending) {
            if (list->index < list->count && state->options->enabled) {
                Select926bd0(g_owner926bd0, list->entries[list->index].value);
            } else {
                Clear926bd0(g_owner926bd0);
            }
        }
    }
}
