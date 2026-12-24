// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x342990 Function342990
// CI hash: 0x342990 ?Function342990@@YAXPEAUState342990@@@Z
// Adapted bodies: none.
#include "FreeFunction_342990.h"

// Reset linked values, refresh the result when a source exists and discard the cache.
void Function342990(State342990* state)
{
    prepare342990(state);
    auto* link = state->head;
    while (link && link->item) {
        auto* item = link->item;
        link = link->next;
        item->value = 0;
    }
    if (state->source) {
        state->result = query342990(state->source);
    }
    if (state->cache) {
        delete state->cache;
    }
    state->cache = nullptr;
}
